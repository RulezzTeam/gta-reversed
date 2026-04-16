# Global `WeatherRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe216f6` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** weather.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WeatherRegion
// Address:  0xe216f6
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:70


sword WeatherRegion;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef18` | — | — | DATA | No |
| `0x4b3ad4` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x4b3b90` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x7a4118` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x6cb608` | CPopulation::Update | CPopulation | READ | No |
| `0x572ddc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x572b2c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | READ | No |
| `0x493650` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x7f2f34` | CWeather::ForecastWeather | CWeather | READ | No |
| `0x7f2624` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | WRITE | No |
| `0x7f1ce0` | CWeather::UpdateWeatherRegion | CWeather | WRITE | No |
| `0x7f1cf0` | CWeather::FindWeatherTypesList | CWeather | READ | No |
| `0x7c14e4` | CBirds::Update | CBirds | READ | No |
| `0x7c8a3c` | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | READ | No |
| `0x7c8a94` | CCustomCarPlateMgr::GetMapRegionPlateDesign | CCustomCarPlateMgr | READ | No |
| `0x7f0b54` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0d14` | CWeather::Update | CWeather | WRITE | No |
| `0x7f0e84` | CWeather::Update | CWeather | WRITE | No |
| `0x7c8f30` | SetCarPlateMatCB | — | READ | No |
| `0x7c9020` | SetCarPlateMatAfterUpgradeCB | — | READ | No |
| `0x4d1b3c` | CGangWars::Update | CGangWars | READ | No |
| `0x6ce434` | CPopulation::ChooseCivilianCoupleOccupations | CPopulation | READ | No |
| `0x79d360` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d27c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x604fec` | CWanted::Update | CWanted | READ | No |
