# Global `PTR_ms_fTargetRadius_0094d510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d510` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 0a 86 00 00 00 00 00`

**Decoded Value:** `00860a10`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTargetRadius_0094d510
// Address:  0x94d510
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 0a 86 00 00 00 00 00
// Decoded value:   00860a10

pointer PTR_ms_fTargetRadius_0094d510 = 00860a10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72bd6c` | CTaskComplexTrackEntity::ControlSubTask | CTaskComplexTrackEntity | READ | No |
| `0x72b744` | CTaskSimpleGoToPointFine::SetTargetPos | CTaskSimpleGoToPointFine | READ | No |
| `0x72ae14` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x75188c` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | READ | No |
| `0x688b00` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x7200f4` | CTaskComplexWalkRoundFire::CreateFirstSubTask | CTaskComplexWalkRoundFire | READ | No |
| `0x7201f0` | CTaskComplexWalkRoundFire::ControlSubTask | CTaskComplexWalkRoundFire | READ | No |
| `0x7105b4` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | READ | No |
| `0x710778` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | READ | No |
| `0x71e1fc` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x72547c` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x7653dc` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x725718` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | READ | No |
| `0x7042c4` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | READ | No |
| `0x7646ac` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | READ | No |
| `0x704490` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860a10` | — | — | — | DATA | No |
