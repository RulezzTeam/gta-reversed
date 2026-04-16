# Global `PTR_ms_fTargetRadius_0094f868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 0a 86 00 00 00 00 00`

**Decoded Value:** `00860a30`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTargetRadius_0094f868
// Address:  0x94f868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 0a 86 00 00 00 00 00
// Decoded value:   00860a30

pointer PTR_ms_fTargetRadius_0094f868 = 00860a30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x552fe0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x55218c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5522f0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x71f1b0` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f270` | CTaskComplexWalkRoundObject::CreateSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f300` | CTaskComplexWalkRoundObject::CreateRouteTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f5b0` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x520980` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x71ee84` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e290` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e188` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71d190` | CTaskComplexWalkRoundCar::CreateNextSubTask | CTaskComplexWalkRoundCar | READ | No |
| `0x71d1fc` | CTaskComplexWalkRoundCar::CreateRouteTask | CTaskComplexWalkRoundCar | READ | No |
| `0x70d41c` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x71d490` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | READ | No |
| `0x70d0f8` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860a30` | — | — | — | DATA | No |
