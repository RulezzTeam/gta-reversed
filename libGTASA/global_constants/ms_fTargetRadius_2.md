# Global `ms_fTargetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a10` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:44

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fTargetRadius
// Address:  0x860a10
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:44

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fTargetRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d510` | — | — | DATA | No |
| `0x72bd74` | CTaskComplexTrackEntity::ControlSubTask | CTaskComplexTrackEntity | READ | No |
| `0x72b74c` | CTaskSimpleGoToPointFine::SetTargetPos | CTaskSimpleGoToPointFine | READ | No |
| `0x72ae1c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x751894` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | READ | No |
| `0x688b10` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x720104` | CTaskComplexWalkRoundFire::CreateFirstSubTask | CTaskComplexWalkRoundFire | READ | No |
| `0x7201f8` | CTaskComplexWalkRoundFire::ControlSubTask | CTaskComplexWalkRoundFire | READ | No |
| `0x7105c4` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | READ | No |
| `0x710794` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | READ | No |
| `0x71e20c` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x72548c` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x7653ec` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x725728` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | READ | No |
| `0x7042d4` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x7646b4` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | READ | No |
| `0x7044a0` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
