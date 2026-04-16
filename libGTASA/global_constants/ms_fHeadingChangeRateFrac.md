# Global `ms_fHeadingChangeRateFrac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a14` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:172

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fHeadingChangeRateFrac
// Address:  0x860a14
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:172

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fHeadingChangeRateFrac = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 61 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1b0` | — | — | DATA | No |
| `0x723870` | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | READ | No |
| `0x693e9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x693df0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x6ebd84` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | READ | No |
| `0x554018` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x554310` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x5540e0` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | READ | No |
| `0x723794` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | READ | No |
| `0x6f28b8` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x6f299c` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateFirstSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x692bcc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x692b20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x6f2a74` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | READ | No |
| `0x6f2b4c` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | READ | No |
| `0x7630a8` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x7224b4` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | READ | No |
| `0x72a064` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x68a108` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | READ | No |
| `0x75110c` | CTaskComplexPartnerShove::GetPartnerSequence | CTaskComplexPartnerShove | READ | No |
| `0x522ff0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x7417f8` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | READ | No |
| `0x701940` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x6918fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x691850` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x688b14` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x750168` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | READ | No |
| `0x69063c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x690590` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x7287b0` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | READ | No |
| `0x750818` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |
| `0x72f8fc` | CTaskComplexGangJoinRespond::CreateFirstSubTask | CTaskComplexGangJoinRespond | READ | No |
| `0x528e70` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x74fe58` | CTaskComplexPartnerDeal::GetPartnerSequence | CTaskComplexPartnerDeal | READ | No |
| `0x72ff68` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | READ | No |
| `0x68f388` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68f2dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x74f344` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | READ | No |
| `0x72f5d4` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | READ | No |
| `0x5208dc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x4fef10` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x4fee64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x7661c0` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | READ | No |
| `0x766424` | CTaskComplexWaitForBackup::CreateSubTask | CTaskComplexWaitForBackup | READ | No |
| `0x72e3fc` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x72e7f8` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x6edc4c` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x72dabc` | CTaskComplexStareAtPed::CreateNextSubTask | CTaskComplexStareAtPed | READ | No |
| `0x765b90` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555c10` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x68e0e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x68e038` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x6e51e0` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x555894` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x5559a4` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x6e5748` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x6ed750` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x52cbc8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x52cb1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x6ac284` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
