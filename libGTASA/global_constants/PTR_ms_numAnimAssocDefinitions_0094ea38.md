# Global `PTR_ms_numAnimAssocDefinitions_0094ea38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8918`

### C-like Declaration

```c
// Global Variable: PTR_ms_numAnimAssocDefinitions_0094ea38
// Address:  0x94ea38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 89 ca 00 00 00 00 00
// Decoded value:   00ca8918

pointer PTR_ms_numAnimAssocDefinitions_0094ea38 = 00ca8918;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d0bb4` | CPopulation::PopulateInterior | CPopulation | READ | No |
| `0x660f28` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x5687f0` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x567208` | CAnimManager::LoadAnimFiles | CAnimManager | READ | No |
| `0x567348` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x510260` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x56751c` | CAnimManager::AddAnimAssocDefinition | CAnimManager | READ | No |
| `0x65f258` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | READ | No |
| `0x65e4d8` | CGame::Init1 | CGame | READ | No |
| `0x65e610` | CAnimManager::Initialise | CAnimManager | READ | No |
| `0x655414` | CFileLoader::LoadPedObject | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8918` | — | — | — | DATA | No |
