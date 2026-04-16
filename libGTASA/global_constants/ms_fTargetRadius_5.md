# Global `ms_fTargetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a30` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:625

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fTargetRadius
// Address:  0x860a30
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:625

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fTargetRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f868` | — | — | DATA | No |
| `0x552ff0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x55219c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x552300` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x71f1c0` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f280` | CTaskComplexWalkRoundObject::CreateSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f310` | CTaskComplexWalkRoundObject::CreateRouteTask | CTaskComplexWalkRoundObject | READ | No |
| `0x71f5c0` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x520990` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x71ee94` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e2a0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e198` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71d1a0` | CTaskComplexWalkRoundCar::CreateNextSubTask | CTaskComplexWalkRoundCar | READ | No |
| `0x71d20c` | CTaskComplexWalkRoundCar::CreateRouteTask | CTaskComplexWalkRoundCar | READ | No |
| `0x70d42c` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x71d4a0` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | READ | No |
| `0x70d108` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
