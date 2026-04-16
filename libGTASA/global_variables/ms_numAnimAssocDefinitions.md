# Global `ms_numAnimAssocDefinitions`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8918` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AnimManager.h:180

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numAnimAssocDefinitions
// Address:  0xca8918
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:180


sdword ms_numAnimAssocDefinitions;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea38` | — | — | DATA | No |
| `0x6d0c44` | CPopulation::PopulateInterior | CPopulation | READ | No |
| `0x6d0c68` | CPopulation::PopulateInterior | CPopulation | READ | No |
| `0x6d0cc0` | CPopulation::PopulateInterior | CPopulation | READ | No |
| `0x6612c4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x6612f4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x661414` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x66143c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x661024` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x66104c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x5687fc` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x568838` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x56720c` | CAnimManager::LoadAnimFiles | CAnimManager | READ | No |
| `0x56734c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x5674d4` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x510264` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x51028c` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x56752c` | CAnimManager::AddAnimAssocDefinition | CAnimManager | READ | No |
| `0x567564` | CAnimManager::AddAnimAssocDefinition | CAnimManager | WRITE | No |
| `0x567600` | CAnimManager::AddAnimAssocDefinition | CAnimManager | READ | No |
| `0x56760c` | CAnimManager::AddAnimAssocDefinition | CAnimManager | WRITE | No |
| `0x65f25c` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | READ | No |
| `0x65f284` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | READ | No |
| `0x65e4ec` | CGame::Init1 | CGame | WRITE | No |
| `0x65e624` | CAnimManager::Initialise | CAnimManager | WRITE | No |
| `0x655424` | CFileLoader::LoadPedObject | CFileLoader | READ | No |
| `0x6554ec` | CFileLoader::LoadPedObject | CFileLoader | READ | No |
| `0x655514` | CFileLoader::LoadPedObject | CFileLoader | READ | No |
