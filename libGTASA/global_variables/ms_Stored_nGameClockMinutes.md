# Global `ms_Stored_nGameClockMinutes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc22` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_Stored_nGameClockMinutes
// Address:  0xcbbc22
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:30


uchar ms_Stored_nGameClockMinutes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e58` | — | — | DATA | No |
| `0x5c2284` | CClock::StoreClock | CClock | WRITE | No |
| `0x5c22fc` | CClock::RestoreClock | CClock | READ | No |
| `0x676290` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675ec0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
