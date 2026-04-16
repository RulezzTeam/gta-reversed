# Global `m_fPercOther`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a2c` |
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
// Global Variable: m_fPercOther
// Address:  0xd90a2c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:92


float m_fPercOther;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504c8` | — | — | DATA | No |
| `0x6ca020` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
