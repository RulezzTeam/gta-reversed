# Global `m_nWaterFogAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd99dc` |
| **Type** | `UInt8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:217

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nWaterFogAlpha
// Address:  0xcd99dc
// Type:     UInt8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:217


UInt8[8][23] m_nWaterFogAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff10` | — | — | DATA | No |
| `0x65d988` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
