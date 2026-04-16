# Global `m_fPercCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a28` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PopCycle.h:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fPercCops
// Address:  0xd90a28
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:92


float m_fPercCops;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950258` | — | — | DATA | No |
| `0x6c9f1c` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6c9f74` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6c9fc4` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
