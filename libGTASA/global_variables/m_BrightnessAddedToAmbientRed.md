# Global `m_BrightnessAddedToAmbientRed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc538` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:272

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BrightnessAddedToAmbientRed
// Address:  0xcdc538
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:272


float m_BrightnessAddedToAmbientRed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e748` | — | — | DATA | No |
| `0x603cb4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x7f6798` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
