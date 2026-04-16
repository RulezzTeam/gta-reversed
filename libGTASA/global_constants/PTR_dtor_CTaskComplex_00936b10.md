# Global `PTR_~CTaskComplex_00936b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936b10` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `18 75 6d 00 00 00 00 00`

**Decoded Value:** `006d7518`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplex_00936b10
// Address:  0x936b10
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 18 75 6d 00 00 00 00 00
// Decoded value:   006d7518

pointer PTR_~CTaskComplex_00936b10 = 006d7518;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4bb4c8` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | DATA | No |
| `0x4bb514` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | DATA | No |
| `0x4bb1dc` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | DATA | No |
| `0x4bb228` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | DATA | No |
| `0x709b20` | CTaskComplexLeaveAnyCar::Clone | CTaskComplexLeaveAnyCar | DATA | No |
| `0x51a104` | CTheScripts::CleanUpThisPed | CTheScripts | DATA | No |
| `0x522828` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x558a9c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | DATA | No |
| `0x558a04` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | DATA | No |
| `0x558af8` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | DATA | No |
| `0x6b0620` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | DATA | No |
| `0x687948` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | DATA | No |
| `0x706ccc` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x6aefb0` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | DATA | No |
| `0x706f48` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x7263d4` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | DATA | No |
| `0x528288` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x5281cc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x7253bc` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | DATA | No |
| `0x765000` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7518` | CTaskComplex::~CTaskComplex | — | — | DATA | No |
