# Global `PTR_~CTaskSimpleCarDrive_0092be58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92be58` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 87 70 00 00 00 00 00`

**Decoded Value:** `00708750`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarDrive_0092be58
// Address:  0x92be58
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 87 70 00 00 00 00 00
// Decoded value:   00708750

undefined * PTR_~CTaskSimpleCarDrive_0092be58 = 00708750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x693e58` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | DATA | No |
| `0x52bfc8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | DATA | No |
| `0x69329c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | DATA | No |
| `0x6e36d4` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | DATA | No |
| `0x7637c0` | CTaskComplexFollowLeaderAnyMeans::CreateSubTask | CTaskComplexFollowLeaderAnyMeans | DATA | No |
| `0x692b88` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | DATA | No |
| `0x7030e4` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | DATA | No |
| `0x691fcc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | DATA | No |
| `0x701848` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | DATA | No |
| `0x6918b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | DATA | No |
| `0x690cfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | DATA | No |
| `0x6905f8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | DATA | No |
| `0x68fa3c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | DATA | No |
| `0x687c18` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | DATA | No |
| `0x68f344` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x736fa0` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | DATA | No |
| `0x4feecc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | DATA | No |
| `0x737058` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | DATA | No |
| `0x4ff030` | CTaskSimpleCarDriveTimed::Clone | CTaskSimpleCarDriveTimed | DATA | No |
| `0x4fe2fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | DATA | No |
| `0x6fe64c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | DATA | No |
| `0x68e788` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x68e0a0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | DATA | No |
| `0x6fe2fc` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6bd190` | CPedIntelligence::ClearTasks | CPedIntelligence | DATA | No |
| `0x68d608` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | DATA | No |
| `0x52cb84` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | DATA | No |
| `0x7244fc` | CTaskComplexUseWaterCannon::ControlSubTask | CTaskComplexUseWaterCannon | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x708750` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | — | — | DATA | No |
