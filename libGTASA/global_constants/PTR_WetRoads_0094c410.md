# Global `PTR_WetRoads_0094c410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21700`

### C-like Declaration

```c
// Global Variable: PTR_WetRoads_0094c410
// Address:  0x94c410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 17 e2 00 00 00 00 00
// Decoded value:   00e21700

pointer PTR_WetRoads_0094c410 = 00e21700;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x601ae4` | SurfaceInfos_c::GetWetMultiplier | SurfaceInfos_c | READ | No |
| `0x779690` | CAutomobile::DoSoftGroundResistance | CAutomobile | READ | No |
| `0x7f1094` | CWeather::Update | CWeather | READ | No |
| `0x7f1578` | CWeather::Update | CWeather | READ | No |
| `0x7f1b68` | CWeather::Update | CWeather | READ | No |
| `0x7f1bc8` | CWeather::Update | CWeather | READ | No |
| `0x7802cc` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | READ | No |
| `0x778694` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7c7bac` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c64ac` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7ae63c` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7ae6bc` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7ae740` | CVehicle::AddWheelDirtAndWater | CVehicle | READ | No |
| `0x7b42d4` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21700` | — | — | — | DATA | No |
