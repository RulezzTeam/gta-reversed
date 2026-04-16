# Global `m_fFarClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd87e4` |
| **Type** | `Int16[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 368 bytes |

## Comments

**EOL Comment:** TimeCycle.h:187

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fFarClip
// Address:  0xcd87e4
// Type:     Int16[8][23]
// Size:     368 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:187


Int16[8][23] m_fFarClip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3a8` | — | — | DATA | No |
| `0x65d728` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
