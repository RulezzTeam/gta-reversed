# Global `m_fWaterAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd91f4` |
| **Type** | `UInt8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:203

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fWaterAlpha
// Address:  0xcd91f4
// Type:     UInt8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:203


UInt8[8][23] m_fWaterAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94add8` | — | — | DATA | No |
| `0x65d9e8` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
