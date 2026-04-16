# Global `ms_fHeadingTolerance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a18` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:173

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc 4c 3e`

**Decoded Value:** `0.2000000`

### C-like Declaration

```c
// Global Variable: ms_fHeadingTolerance
// Address:  0x860a18
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:173

// Raw bytes (hex): cd cc 4c 3e
// Decoded value:   0.2000000

float ms_fHeadingTolerance = 0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 62 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e0f8` | — | — | DATA | No |
| `0x71b890` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | READ | No |
| `0x723874` | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | READ | No |
| `0x71b994` | CTaskComplexEvasiveStep::CreateFirstSubTask | CTaskComplexEvasiveStep | READ | No |
| `0x693ea0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x693df4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x6ebd88` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | READ | No |
| `0x55401c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x554314` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x71bed8` | CTaskComplexEvasiveDiveAndGetUp::CreateSubTask | CTaskComplexEvasiveDiveAndGetUp | READ | No |
| `0x5540e4` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x723798` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | READ | No |
| `0x6f28bc` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x6f29a0` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateFirstSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x692bd0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x692b24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x6f2a78` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | READ | No |
| `0x6f2b50` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | READ | No |
| `0x7630ac` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x7224b8` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | READ | No |
| `0x72a068` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x68a10c` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | READ | No |
| `0x522ff4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x7417fc` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x701944` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x691900` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x691854` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x688b18` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x690640` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x690594` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x7287b4` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | READ | No |
| `0x72f900` | CTaskComplexGangJoinRespond::CreateFirstSubTask | CTaskComplexGangJoinRespond | READ | No |
| `0x528e74` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x71fc2c` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | READ | No |
| `0x71fd2c` | CTaskComplexEvasiveCower::CreateFirstSubTask | CTaskComplexEvasiveCower | READ | No |
| `0x72ff6c` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | READ | No |
| `0x68f38c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68f2e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x74f348` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | READ | No |
| `0x72f5d8` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | READ | No |
| `0x5208e0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x4fef14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x4fee68` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x7661c4` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | READ | No |
| `0x766428` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | READ | No |
| `0x72e400` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x72e7fc` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x6edc50` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x72dac0` | CTaskComplexStareAtPed::CreateNextSubTask | CTaskComplexStareAtPed | READ | No |
| `0x765b94` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555c14` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x68e0e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68e03c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x6e51e4` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x555898` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x5559a8` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x6e574c` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x6ed754` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x52cbcc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x52cb20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x6ac288` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
