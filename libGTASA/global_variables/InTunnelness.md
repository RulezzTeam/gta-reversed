# Global `InTunnelness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2171c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InTunnelness
// Address:  0xe2171c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:79


float InTunnelness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b970` | — | — | DATA | No |
| `0x6038e0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603928` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f24a0` | CWeather::UpdateInTunnelness | CWeather | READ | No |
| `0x7f24d0` | CWeather::UpdateInTunnelness | CWeather | WRITE | No |
| `0x7f0bb4` | CWeather::Init | CWeather | WRITE | No |
