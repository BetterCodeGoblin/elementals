# NFC Touchpoint for Existing Figures

## Goal

Use an NFC touchpoint to detect and identify existing toy figures so Elementals can respond to them in a fan-game context.

## Keep it legally and technically sane

Focus on:
- detecting a figure/tag presence
- reading a stable identifier exposed by the tag
- mapping that identifier to your own local hero records

Avoid framing this as:
- decrypting proprietary save payloads
- cloning tags
- bypassing security
- redistributing copyrighted game data

## Practical architecture

```text
NFC Reader Hardware
  -> local reader service / plugin
  -> UE5 integration layer
  -> identifier mapping table
  -> local Elementals hero selection
```

## Recommended implementation model

### Option A, external local bridge app (recommended first)

Build a tiny local companion app that:
- talks to the NFC reader
- detects tag present / removed
- reads tag UID or other non-invasive identifier
- sends a simple local message to UE5

Example message:

```json
{
  "event": "figure_detected",
  "reader": "acr122u",
  "uid": "04A1B2C3D4E5F6",
  "protocol": "ISO14443A"
}
```

UE only needs to care about:
- tag detected
- tag removed
- identifier string

That keeps hardware weirdness outside the game runtime.

### Option B, native UE plugin

Possible later, but more annoying.

Use this only when you want direct in-engine hardware integration. Early on it is slower to build and harder to debug than an external bridge.

## Preexisting Skylanders figure handling

For existing figures, keep the prototype flow simple:
- read the NFC tag UID or another stable readable identifier
- normalize it to a local `FigureId`
- map it to your own original Elementals hero definition

Example local mapping:

```json
{
  "skylander_uid_04A1B2C3D4E5F6": "hero_fire_vanguard",
  "skylander_uid_04998877665544": "hero_air_runner"
}
```

That means the toy acts as a summon token, not a source of copyrighted gameplay data.

## Hardware notes

Typical USB NFC readers for hobby workflows:
- ACR122U
- PN532-based readers
- other PC/SC-compatible desktop readers

A good first target is a PC/SC-compatible USB reader because desktop support is common.

## Data model inside Elementals

Do **not** make the game depend on proprietary internal figure data.

Instead keep a local lookup table like:

```json
{
  "04A1B2C3D4E5F6": "hero_fire_01",
  "04998877665544": "hero_life_01"
}
```

Then map that to your own local assets:
- hero data asset
- portrait
- affinity set
- unlock effects

## UE-side integration shape

### Suggested subsystem
- `UFigureReaderSubsystem`

Responsibilities:
- receive tag events from local bridge
- expose current figure state to Blueprints/C++
- broadcast events when figure changes
- resolve a scanned figure ID into a local hero asset

### Suggested events
- `OnFigureDetected(FString FigureId)`
- `OnFigureRemoved()`
- `OnFigureResolved(UElementalHeroDataAsset* HeroData)`

## Safe first prototype

1. Plug in NFC reader
2. Build tiny local reader app
3. Confirm you can read tag UID reliably
4. Send UID to UE via localhost socket or file drop
5. Map UID to a local hero definition
6. Spawn/select hero in a summon pedestal scene

## Reader bridge ideas

Use one of:
- localhost TCP
- localhost UDP
- WebSocket on localhost
- polling a JSON file in `Saved/`

For the first pass, localhost TCP or a JSON file is enough.

## Example bridge payloads

Detected:
```json
{"event":"figure_detected","uid":"04A1B2C3D4E5F6"}
```

Removed:
```json
{"event":"figure_removed"}
```

## Important limitations

- Some figures may expose less data than you want
- UID alone may not uniquely solve every figure/version edge case
- Different reader hardware behaves differently
- Proprietary figure metadata may be protected or structured in ways you should not rely on for a public fan project

## Recommendation

For the prototype:
- use NFC as a **presence + identifier** system
- map identifiers to your own local content
- keep proprietary parsing out of the critical path

That gets you the toy-to-life magic without turning the project into a reverse-engineering swamp.
