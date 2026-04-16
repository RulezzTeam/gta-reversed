# Global `PTR_WeatherRegion_0094ef18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f6 16 e2 00 00 00 00 00`

**Decoded Value:** `00e216f6`

### C-like Declaration

```c
// Global Variable: PTR_WeatherRegion_0094ef18
// Address:  0x94ef18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f6 16 e2 00 00 00 00 00
// Decoded value:   00e216f6

pointer PTR_WeatherRegion_0094ef18 = 00e216f6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4b3ac8` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x7a4114` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x6cb600` | CPopulation::Update | CPopulation | READ | No |
| `0x572dd0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572b28` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x49364c` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x7f2f24` | CWeather::ForecastWeather | CWeather | READ | No |
| `0x7f260c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | READ | No |
| `0x7f1cdc` | CWeather::UpdateWeatherRegion | CWeather | READ | No |
| `0x7f1cec` | CWeather::FindWeatherTypesList | CWeather | READ | No |
| `0x7c14e0` | CBirds::Update | CBirds | READ | No |
| `0x7c8a38` | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8a90` | CCustomCarPlateMgr::GetMapRegionPlateDesign | CCustomCarPlateMgr | READ | No |
| `0x7f0b44` | CWeather::Init | CWeather | READ | No |
| `0x7f0d10` | CWeather::Update | CWeather | READ | No |
| `0x7f0e80` | CWeather::Update | CWeather | READ | No |
| `0x7c8f2c` | SetCarPlateMatCB | — | READ | No |
| `0x7c901c` | SetCarPlateMatAfterUpgradeCB | — | READ | No |
| `0x4d1b0c` | CGangWars::Update | CGangWars | READ | No |
| `0x6ce428` | CPopulation::ChooseCivilianCoupleOccupations | CPopulation | READ | No |
| `0x79d35c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d278` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x604fe4` | CWanted::Update | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe216f6` | — | — | — | DATA | No |
