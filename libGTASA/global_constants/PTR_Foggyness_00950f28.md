# Global `PTR_Foggyness_00950f28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21708`

### C-like Declaration

```c
// Global Variable: PTR_Foggyness_00950f28
// Address:  0x950f28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 17 e2 00 00 00 00 00
// Decoded value:   00e21708

pointer PTR_Foggyness_00950f28 = 00e21708;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c3870` | CClouds::RenderSkyPolys | CClouds | READ | No |
| `0x7c2be8` | CClouds::Render | CClouds | READ | No |
| `0x7c2f34` | CClouds::Render | CClouds | READ | No |
| `0x7c31d8` | CClouds::Render | CClouds | READ | No |
| `0x7ca4f4` | CPlaneTrails::Render | CPlaneTrails | READ | No |
| `0x7f1214` | CWeather::Update | CWeather | READ | No |
| `0x7e006c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7c69b8` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7d61a0` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x7c5fcc` | CCoronas::Render | CCoronas | READ | No |
| `0x7b42b0` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21708` | — | — | — | DATA | No |
