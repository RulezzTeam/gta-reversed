# Global `PTR_m_vehicleAnimGroups_0094b0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b0f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 33 db 00 00 00 00 00`

**Decoded Value:** `00db33e8`

### C-like Declaration

```c
// Global Variable: PTR_m_vehicleAnimGroups_0094b0f0
// Address:  0x94b0f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 33 db 00 00 00 00 00
// Decoded value:   00db33e8

pointer PTR_m_vehicleAnimGroups_0094b0f0 = 00db33e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 70 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713ae4` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x7131f4` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x713438` | CTaskSimpleCarSlowBeDraggedOut::MakeAbortable | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x713654` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x7135ac` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x7134dc` | CTaskSimpleCarSlowBeDraggedOut::ComputeAnimID | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x7136f4` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x7137d8` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x71ac88` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x71ac60` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x712c04` | CTaskSimpleCarSlowDragPedOut::MakeAbortable | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x712cac` | CTaskSimpleCarSlowDragPedOut::ComputeAnimID | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x712da0` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x712df8` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x713024` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x712224` | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | READ | No |
| `0x7122c0` | CTaskSimpleCarJumpOut::ComputeAnimID | CTaskSimpleCarJumpOut | READ | No |
| `0x711a70` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | READ | No |
| `0x711bb4` | CTaskSimpleCarGetOut::ComputeAnimID | CTaskSimpleCarGetOut | READ | No |
| `0x719ea0` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x719ca0` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x719d1c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x719e24` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x719da8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | READ | No |
| `0x7120f0` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | READ | No |
| `0x712084` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | READ | No |
| `0x7118e4` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | READ | No |
| `0x710038` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | READ | No |
| `0x338294` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | READ | No |
| `0x65f964` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | READ | No |
| `0x7afb98` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
| `0x70fd0c` | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | READ | No |
| `0x717f3c` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | READ | No |
| `0x717ea0` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | READ | No |
| `0x70ffbc` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | READ | No |
| `0x70f148` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70f0dc` | CTaskSimpleCarCloseDoorFromInside::ComputeAnimID | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70f2d4` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70f39c` | CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70f598` | CTaskSimpleCarCloseDoorFromOutside::MakeAbortable | CTaskSimpleCarCloseDoorFromOutside | READ | No |
| `0x70f630` | CTaskSimpleCarCloseDoorFromOutside::ComputeAnimID | CTaskSimpleCarCloseDoorFromOutside | READ | No |
| `0x70f69c` | CTaskSimpleCarCloseDoorFromOutside::ProcessPed | CTaskSimpleCarCloseDoorFromOutside | READ | No |
| `0x70f93c` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | READ | No |
| `0x70ea10` | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | READ | No |
| `0x70ea9c` | CTaskSimpleCarOpenLockedDoorFromOutside::StartAnim | CTaskSimpleCarOpenLockedDoorFromOutside | READ | No |
| `0x70ed68` | CTaskSimplePickUpBike::ProcessPed | CTaskSimplePickUpBike | READ | No |
| `0x70ee24` | CTaskSimplePickUpBike::StartAnim | CTaskSimplePickUpBike | READ | No |
| `0x70f044` | CTaskSimpleCarCloseDoorFromInside::MakeAbortable | CTaskSimpleCarCloseDoorFromInside | READ | No |
| `0x70e128` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | READ | No |
| `0x706534` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | READ | No |
| `0x70e3d0` | CTaskSimpleCarOpenDoorFromOutside::MakeAbortable | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x70e48c` | CTaskSimpleCarOpenDoorFromOutside::ComputeAnimID | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x70e4f8` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x70e760` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x70e824` | CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB | CTaskSimpleCarOpenDoorFromOutside | READ | No |
| `0x7058f0` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | READ | No |
| `0x7b5b4c` | CVehicle::ProcessOpenDoor | CVehicle | READ | No |
| `0x7b5b04` | CVehicle::ProcessOpenDoor | CVehicle | READ | No |
| `0x7b5a9c` | CVehicle::ProcessOpenDoor | CVehicle | READ | No |
| `0x7b5a34` | CVehicle::ProcessOpenDoor | CVehicle | READ | No |
| `0x705ce4` | CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB | CTaskSimpleCarDrive | READ | No |
| `0x70def8` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | READ | No |
| `0x705224` | FUN_00705028 | — | READ | No |
| `0x715128` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | READ | No |
| `0x705888` | FUN_00705028 | — | READ | No |
| `0x7054e0` | FUN_00705028 | — | READ | No |
| `0x714f10` | CTaskSimpleCarFallOut::MakeAbortable | CTaskSimpleCarFallOut | READ | No |
| `0x714fa4` | CTaskSimpleCarFallOut::ComputeAnimID | CTaskSimpleCarFallOut | READ | No |
| `0x715030` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | READ | No |
| `0x715098` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb33e8` | — | — | — | DATA | No |
