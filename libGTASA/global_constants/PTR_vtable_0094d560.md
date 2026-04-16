# Global `PTR_vtable_0094d560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 6b 93 00 00 00 00 00`

**Decoded Value:** `00936b00`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d560
// Address:  0x94d560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 6b 93 00 00 00 00 00
// Decoded value:   00936b00

pointer PTR_vtable_0094d560 = 00936b00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4bb4a4` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | READ | No |
| `0x4bb4d4` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | READ | No |
| `0x4bb1b8` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | READ | No |
| `0x4bb1e8` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | READ | No |
| `0x709b0c` | CTaskComplexLeaveAnyCar::Clone | CTaskComplexLeaveAnyCar | READ | No |
| `0x51a0f0` | CTheScripts::CleanUpThisPed | CTheScripts | READ | No |
| `0x522814` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x558a84` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x5589ec` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x55893c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x6b0608` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | READ | No |
| `0x687934` | CTaskComplexLeaveAnyCar::CreateTask | CTaskComplexLeaveAnyCar | READ | No |
| `0x706c9c` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x6aef3c` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | READ | No |
| `0x706e48` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | READ | No |
| `0x726338` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | READ | No |
| `0x528224` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5281b0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x7253a8` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x764fec` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936b00` | — | — | — | DATA | No |
