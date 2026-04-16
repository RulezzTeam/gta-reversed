# Global `NumRandomCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76820` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:130

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumRandomCars
// Address:  0xa76820
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:130


sdword NumRandomCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad08` | — | — | DATA | No |
| `0x4abbf8` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abd10` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6cc014` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x515144` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4aab28` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aacc4` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x67a014` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x67a024` | CPools::LoadVehiclePool | CPools | WRITE | No |
| `0x4bf958` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9ac` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf9b4` | CCarCtrl::UpdateCarCount | CCarCtrl | WRITE | No |
| `0x4adb1c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
