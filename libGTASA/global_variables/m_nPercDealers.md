# Global `m_nPercDealers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8e0b8` |
| **Type** | `uint8[12][2][20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** PopCycle.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nPercDealers
// Address:  0xd8e0b8
// Type:     uint8[12][2][20]
// Size:     480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:73


uint8[12][2][20] m_nPercDealers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b018` | — | — | DATA | No |
| `0x65e2d0` | CPopCycle::Initialise | CPopCycle | WRITE | No |
