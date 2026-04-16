# Global `ZoneInfoForTraining`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f838` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:31

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ZoneInfoForTraining
// Address:  0x95f838
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  gangwars.h:31

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ZoneInfoForTraining = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f048` | — | — | DATA | No |
| `0x681434` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681180` | CGangWars::Save | CGangWars | READ | No |
| `0x681114` | CGangWars::Save | CGangWars | PARAM | No |
| `0x4d0204` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfc08` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x6771dc` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x677048` | FUN_0067700c | — | READ | No |
| `0x5053dc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
