# Global `ms_Stored_nGameClockDays`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc20` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_Stored_nGameClockDays
// Address:  0xcbbc20
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:28


uchar ms_Stored_nGameClockDays;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e50` | — | — | DATA | No |
| `0x5c2250` | CClock::StoreClock | CClock | WRITE | No |
| `0x5c22cc` | CClock::RestoreClock | CClock | READ | No |
| `0x676270` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675ea0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
