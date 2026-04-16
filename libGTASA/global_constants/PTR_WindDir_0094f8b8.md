# Global `PTR_WindDir_0094f8b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 17 e2 00 00 00 00 00`

**Decoded Value:** `00e2172c`

### C-like Declaration

```c
// Global Variable: PTR_WindDir_0094f8b8
// Address:  0x94f8b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 17 e2 00 00 00 00 00
// Decoded value:   00e2172c

pointer PTR_WindDir_0094f8b8 = 00e2172c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533aec` | Fx_c::Init | Fx_c | READ | No |
| `0x7f2a14` | CWeather::RenderRainStreaks | CWeather | READ | No |
| `0x7f277c` | CWeather::AddSandStormParticles | CWeather | READ | No |
| `0x7f2260` | CWeather::AddRain | CWeather | READ | No |
| `0x7a9770` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aab88` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7f1754` | CWeather::Update | CWeather | READ | No |
| `0x7c4d50` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c5144` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x5ccae0` | CEntity::ModifyMatrixForTreeInWind | CEntity | READ | No |
| `0x5ccc60` | CEntity::BuildWindSockMatrix | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2172c` | — | — | — | DATA | No |
