# Global `ActivePlayers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82110` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ActivePlayers
// Address:  0xa82110
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:34


uchar ActivePlayers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950430` | — | — | DATA | No |
| `0x4ccf60` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
