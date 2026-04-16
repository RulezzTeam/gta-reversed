# Global `m_fSpriteBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd8504` |
| **Type** | `Int8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:182

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fSpriteBrightness
// Address:  0xcd8504
// Type:     Int8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:182


Int8[8][23] m_fSpriteBrightness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950518` | — | — | DATA | No |
| `0x65daf4` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
