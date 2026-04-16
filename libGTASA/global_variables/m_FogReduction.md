# Global `m_FogReduction`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc514` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:261

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_FogReduction
// Address:  0xcdc514
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:261


sdword m_FogReduction;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d1a8` | — | — | DATA | No |
| `0x7f2898` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x60308c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603a18` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603a50` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x603a40` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x65dd28` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
