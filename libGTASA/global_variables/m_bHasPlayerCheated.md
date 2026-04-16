# Global `m_bHasPlayerCheated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7694f` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** cheat.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bHasPlayerCheated
// Address:  0xa7694f
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.h:195


uchar m_bHasPlayerCheated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa20` | — | — | DATA | No |
| `0x5fbedc` | CStats::FindCriminalRatingNumber | CStats | READ | No |
| `0x4c3670` | CCheat::AddToCheatString | CCheat | WRITE | No |
| `0x4c370c` | CCheat::ResetCheats | CCheat | WRITE | No |
| `0x467aa8` | SettingsBeforeStartingGame | — | WRITE | No |
| `0x6762b8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675ee4` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
