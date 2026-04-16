# Elementals Gameplan

## Core pitch

A colorful UE5 action game where elemental heroes battle through compact arenas, with toy-to-life inspired summoning through physical NFC touchpoints.

## Tone

- toyetic
- punchy combat
- readable silhouettes
- strong elemental identity
- collectible energy without requiring actual proprietary content

## First hero slice

Build one original elemental hero first:
- Fire or Air recommended
- one basic combo
- one ranged or mobility skill
- one elemental passive

## Core systems for prototype

1. Player pawn / character controller
2. Enemy dummy + health
3. Elemental affinity table
4. Spawn/select flow
5. NFC reader integration shim
6. Hero definition data asset

## Suggested architecture

### Runtime
- `AElementalsCharacter`
- `UElementalAffinityComponent`
- `UHeroLoadoutComponent`
- `AElementalsEnemyDummy`
- `AElementalsSpawnPortal`

### Data
- `UElementalHeroDataAsset`
- `UFigureIdentityDataAsset`

### Integration
- `UFigureReaderSubsystem`
- optional local bridge app or plugin for NFC hardware

## Immediate next steps

1. Generate UE project files
2. Open in UE5.4
3. Create starter map
4. Add hero pawn and dummy enemy
5. Add data asset for one hero
6. Stub figure scan path that resolves a scanned tag into a local hero definition
