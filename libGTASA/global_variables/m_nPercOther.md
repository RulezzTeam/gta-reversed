# Global `m_nPercOther`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8e658` |
| **Type** | `uint8[12][2][20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** PopCycle.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nPercOther
// Address:  0xd8e658
// Type:     uint8[12][2][20]
// Size:     480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:76


uint8[12][2][20] m_nPercOther;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c858` | — | — | DATA | No |
| `0x65e314` | CPopCycle::Initialise | CPopCycle | WRITE | No |
