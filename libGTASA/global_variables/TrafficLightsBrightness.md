# Global `TrafficLightsBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:118

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TrafficLightsBrightness
// Address:  0xe217ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:118


float TrafficLightsBrightness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f400` | — | — | DATA | No |
| `0x533074` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x533114` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x7f1970` | CWeather::Update | CWeather | WRITE | No |
