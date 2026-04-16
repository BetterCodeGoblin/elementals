# First Slice Implementation Notes

## Included gameplay scaffolding

The repo now includes:
- `AElementalsCharacter`
- `UElementalAffinityComponent`
- `AElementalsEnemyDummy`
- `UElementalHeroDataAsset`
- `UFigureReaderSubsystem`
- `FFigureScanResult`
- `EElementalType`

## What this gives you

- a hero class that can consume hero data assets
- a simple elemental damage multiplier path
- an enemy dummy with health and elemental defense
- a figure reader subsystem for scanned toy IDs
- a clean place to bind a local NFC bridge later

## Next in UE editor

1. Generate project files
2. Open UE5.4
3. Create one `UElementalHeroDataAsset`
4. Register a fake or real scanned figure ID into `UFigureReaderSubsystem`
5. Spawn the hero when a figure resolves
6. Place one enemy dummy in a test arena
