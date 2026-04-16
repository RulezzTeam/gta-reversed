# Global `m_fLightsOnGroundBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd8ac4` |
| **Type** | `UInt8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:190

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLightsOnGroundBrightness
// Address:  0xcd8ac4
// Type:     UInt8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:190


UInt8[8][23] m_fLightsOnGroundBrightness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f40` | — | — | DATA | No |
| `0x65db0c` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
