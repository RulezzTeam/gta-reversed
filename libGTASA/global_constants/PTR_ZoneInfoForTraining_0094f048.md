# Global `PTR_ZoneInfoForTraining_0094f048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 f8 95 00 00 00 00 00`

**Decoded Value:** `0095f838`

### C-like Declaration

```c
// Global Variable: PTR_ZoneInfoForTraining_0094f048
// Address:  0x94f048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 f8 95 00 00 00 00 00
// Decoded value:   0095f838

pointer PTR_ZoneInfoForTraining_0094f048 = 0095f838;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68142c` | CGangWars::Load | CGangWars | READ | No |
| `0x681114` | CGangWars::Save | CGangWars | READ | No |
| `0x4d01fc` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4cfc00` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x6771d8` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x677044` | FUN_0067700c | — | READ | No |
| `0x5053d8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f838` | — | — | — | DATA | No |
