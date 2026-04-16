# Global `WindClipped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21738` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WindClipped
// Address:  0xe21738
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:85


float WindClipped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950498` | — | — | DATA | No |
| `0x599dc0` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x7f1700` | CWeather::Update | CWeather | WRITE | No |
| `0x7bfdd8` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
