# Global `m_nPercGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8e298` |
| **Type** | `uint8[12][2][20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** PopCycle.h:74

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nPercGang
// Address:  0xd8e298
// Type:     uint8[12][2][20]
// Size:     480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:74


uint8[12][2][20] m_nPercGang;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fc0` | — | — | DATA | No |
| `0x65e2e8` | CPopCycle::Initialise | CPopCycle | WRITE | No |
