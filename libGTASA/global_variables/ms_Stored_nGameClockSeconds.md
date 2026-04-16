# Global `ms_Stored_nGameClockSeconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc24` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Clock.h:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_Stored_nGameClockSeconds
// Address:  0xcbbc24
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:31


word ms_Stored_nGameClockSeconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7d8` | — | — | DATA | No |
| `0x5c2290` | CClock::StoreClock | CClock | WRITE | No |
| `0x5c2308` | CClock::RestoreClock | CClock | READ | No |
