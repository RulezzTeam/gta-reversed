# Global `ms_nTotalMissionPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90aac` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:102

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nTotalMissionPeds
// Address:  0xd90aac
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:102


sdword ms_nTotalMissionPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8e8` | — | — | DATA | No |
| `0x6cb580` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x519fb4` | CTheScripts::RemoveThisPed | CTheScripts | READ | No |
| `0x519fbc` | CTheScripts::RemoveThisPed | CTheScripts | WRITE | No |
| `0x513780` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x513790` | CRunningScript::ProcessCommands800To899 | CRunningScript | WRITE | No |
| `0x51a1cc` | CTheScripts::CleanUpThisPed | CTheScripts | READ | No |
| `0x51a1d4` | CTheScripts::CleanUpThisPed | CTheScripts | WRITE | No |
| `0x513db4` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x513dbc` | CRunningScript::ProcessCommands800To899 | CRunningScript | WRITE | No |
| `0x4fc2bc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fc2c4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x511314` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x51131c` | CRunningScript::ProcessCommands700To799 | CRunningScript | WRITE | No |
| `0x4f7100` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f7110` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x51f344` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x51f358` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | WRITE | No |
| `0x50f374` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50f37c` | CRunningScript::ProcessCommands400To499 | CRunningScript | WRITE | No |
| `0x506568` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x506570` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x506524` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x50652c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x51dd58` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51dd68` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | WRITE | No |
| `0x4f6250` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f6260` | CRunningScript::ProcessCommands100To199 | CRunningScript | WRITE | No |
| `0x52350c` | — | — | READ | No |
| `0x52351c` | — | — | WRITE | No |
