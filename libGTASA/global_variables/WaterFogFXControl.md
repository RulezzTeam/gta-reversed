# Global `WaterFogFXControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21754` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WaterFogFXControl
// Address:  0xe21754
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:92


float WaterFogFXControl;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e360` | — | — | DATA | No |
| `0x7f16d4` | CWeather::Update | CWeather | WRITE | No |
| `0x7c02dc` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
