# Global `ms_Stored_nGameClockHours`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc21` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_Stored_nGameClockHours
// Address:  0xcbbc21
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:29


uchar ms_Stored_nGameClockHours;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc70` | — | — | DATA | No |
| `0x5c2268` | CClock::StoreClock | CClock | WRITE | No |
| `0x5c22e4` | CClock::RestoreClock | CClock | READ | No |
| `0x676280` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675eb0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
