# Global `PTR_bTrainingMission_0094f1f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `09 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82509`

### C-like Declaration

```c
// Global Variable: PTR_bTrainingMission_0094f1f8
// Address:  0x94f1f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 09 25 a8 00 00 00 00 00
// Decoded value:   00a82509

pointer PTR_bTrainingMission_0094f1f8 = 00a82509;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d2368` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d27c0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2b7c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6813d4` | CGangWars::Load | CGangWars | READ | No |
| `0x681110` | CGangWars::Save | CGangWars | READ | No |
| `0x4d169c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d01ec` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfbd4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4efd18` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x6771c8` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x677030` | FUN_0067700c | — | READ | No |
| `0x5052bc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x6d4218` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82509` | — | — | — | DATA | No |
