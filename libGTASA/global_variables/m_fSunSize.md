# Global `m_fSunSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd8394` |
| **Type** | `Int8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:180

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fSunSize
// Address:  0xcd8394
// Type:     Int8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:180


Int8[8][23] m_fSunSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e90` | — | — | DATA | No |
| `0x65dac0` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
