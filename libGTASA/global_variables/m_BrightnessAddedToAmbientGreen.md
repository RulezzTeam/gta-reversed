# Global `m_BrightnessAddedToAmbientGreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc53c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:273

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BrightnessAddedToAmbientGreen
// Address:  0xcdc53c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:273


float m_BrightnessAddedToAmbientGreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c918` | — | — | DATA | No |
| `0x603cb8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x7f67a8` | SetLightColoursForPedsCarsAndObjects | — | READ | No |
