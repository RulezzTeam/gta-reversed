# Global `NumAmbulancesOnDuty`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76834` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:135

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumAmbulancesOnDuty
// Address:  0xa76834
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:135


sdword NumAmbulancesOnDuty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac68` | — | — | DATA | No |
| `0x4abd38` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc06c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab64` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aad00` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4bf7e8` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4bf7f0` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | WRITE | No |
| `0x796c58` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x796c60` | CHeli::BlowUpCar | CHeli | WRITE | No |
| `0x77da3c` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x77da44` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | WRITE | No |
| `0x4adb44` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x77d654` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x77d65c` | CAutomobile::BlowUpCar | CAutomobile | WRITE | No |
| `0x7a5660` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x7a5668` | CVehicle::~CVehicle | CVehicle | WRITE | No |
| `0x79d92c` | CPlane::BlowUpCar | CPlane | READ | No |
| `0x79d934` | CPlane::BlowUpCar | CPlane | WRITE | No |
