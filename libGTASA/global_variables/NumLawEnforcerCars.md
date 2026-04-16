# Global `NumLawEnforcerCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76824` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:131

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumLawEnforcerCars
// Address:  0xa76824
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:131


sdword NumLawEnforcerCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ab0` | — | — | DATA | No |
| `0x4abd14` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4abdf4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cbff0` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab34` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aacd0` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x7a9430` | CVehicle::ChangeLawEnforcerState | CVehicle | READ | No |
| `0x7a9458` | CVehicle::ChangeLawEnforcerState | CVehicle | WRITE | No |
| `0x7a9450` | CVehicle::ChangeLawEnforcerState | CVehicle | READ | No |
| `0x4bf8dc` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf8e8` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x4bf998` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9a0` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x4bf920` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf928` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x4adb20` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
