# Global `m_fPercDealers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a20` |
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
// Global Variable: m_fPercDealers
// Address:  0xd90a20
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:92


float m_fPercDealers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eba0` | — | — | DATA | No |
| `0x6c9e98` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
| `0x6c9fbc` | CPopCycle::UpdatePercentages | CPopCycle | WRITE | No |
