# Global `bTrainingMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82509` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gangwars.h:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bTrainingMission
// Address:  0xa82509
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:30


bool bTrainingMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1f8` | — | — | DATA | No |
| `0x4d236c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d27c8` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2b84` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6813dc` | CGangWars::Load | CGangWars | WRITE | No |
| `0x68116c` | CGangWars::Save | CGangWars | READ | No |
| `0x681110` | CGangWars::Save | CGangWars | PARAM | No |
| `0x4d16a0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d01f0` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfbe0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4d013c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4d014c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4efd28` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x4efd40` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x6771cc` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x677038` | FUN_0067700c | — | READ | No |
| `0x5060cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x6d4220` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
