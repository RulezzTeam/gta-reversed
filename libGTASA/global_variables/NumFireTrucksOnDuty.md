# Global `NumFireTrucksOnDuty`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76838` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:136

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumFireTrucksOnDuty
// Address:  0xa76838
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:136


sdword NumFireTrucksOnDuty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c068` | — | — | DATA | No |
| `0x4abd3c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc070` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab70` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aad0c` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4bf7bc` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4bf7c4` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | WRITE | No |
| `0x796c78` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x796c80` | CHeli::BlowUpCar | CHeli | WRITE | No |
| `0x77da5c` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x77da64` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | WRITE | No |
| `0x4adb4c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4adc14` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4adc28` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x77d674` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x77d67c` | CAutomobile::BlowUpCar | CAutomobile | WRITE | No |
| `0x7a5680` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x7a5688` | CVehicle::~CVehicle | CVehicle | WRITE | No |
| `0x79d94c` | CPlane::BlowUpCar | CPlane | READ | No |
| `0x79d954` | CPlane::BlowUpCar | CPlane | WRITE | No |
