# Global `m_BelowHorizonGrey`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc528` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:268

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BelowHorizonGrey
// Address:  0xcdc528
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:268


CRGBA m_BelowHorizonGrey;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c1d0` | — | — | DATA | No |
| `0x7c38ac` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x603b4c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x3352e8` | _GLOBAL__sub_I_TimeCycle.cpp | — | PARAM | No |
