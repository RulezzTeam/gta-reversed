# Global `m_ExtraColourWeatherType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc51c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:264

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ExtraColourWeatherType
// Address:  0xcdc51c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:264


sdword m_ExtraColourWeatherType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e490` | — | — | DATA | No |
| `0x6037ec` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6037fc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x67602c` | FUN_00676008 | — | READ | No |
| `0x6763f4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x604188` | CTimeCycle::StartExtraColour | CTimeCycle | WRITE | No |
