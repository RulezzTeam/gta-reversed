# Global `PTR_ms_groups_0094b888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 9c d8 00 00 00 00 00`

**Decoded Value:** `00d89c20`

### C-like Declaration

```c
// Global Variable: PTR_ms_groups_0094b888
// Address:  0x94b888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 9c d8 00 00 00 00 00
// Decoded value:   00d89c20

pointer PTR_ms_groups_0094b888 = 00d89c20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 107 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b3ad0` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x6b3f84` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x543ed0` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x6c3cc4` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | READ | No |
| `0x60bea0` | CWorld::Process | CWorld | READ | No |
| `0x60beb8` | CWorld::Process | CWorld | READ | No |
| `0x60bed4` | CWorld::Process | CWorld | READ | No |
| `0x60bef0` | CWorld::Process | CWorld | READ | No |
| `0x60bf0c` | CWorld::Process | CWorld | READ | No |
| `0x60bf2c` | CWorld::Process | CWorld | READ | No |
| `0x60bf4c` | CWorld::Process | CWorld | READ | No |
| `0x60bf6c` | CWorld::Process | CWorld | READ | No |
| `0x5f3ff4` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |
| `0x69b10c` | CPed::CanBeDeleted | CPed | READ | No |
| `0x67b1b0` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b278` | CPedGroups::Save | CPedGroups | READ | No |
| `0x67b30c` | CPedGroups::Save | CPedGroups | READ | No |
| `0x6b33c0` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | READ | No |
| `0x6b387c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | READ | No |
| `0x693c20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x76a94c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | READ | No |
| `0x6b2978` | CPedGroups::CleanUpForShutDown | CPedGroups | READ | No |
| `0x6b2a60` | CPedGroups::IsGroupLeader | CPedGroups | READ | No |
| `0x552df4` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x6b2b5c` | CPedGroups::IsInPlayersGroup | CPedGroups | READ | No |
| `0x6b2be4` | CPedGroups::AreInSameGroup | CPedGroups | READ | No |
| `0x6b2e60` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x6b3160` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x6ba154` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6c2e30` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x692950` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | READ | No |
| `0x6b2418` | CPedGroups::AddGroup | CPedGroups | READ | No |
| `0x76a3fc` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | READ | No |
| `0x6b247c` | CPedGroups::RemoveGroup | CPedGroups | READ | No |
| `0x6b2504` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b253c` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b2568` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b2598` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b25c8` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b2604` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b263c` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b2678` | CPedGroups::Init | CPedGroups | READ | No |
| `0x6b24c0` | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | READ | No |
| `0x6b26cc` | CPedGroups::Process | CPedGroups | READ | No |
| `0x769c48` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | READ | No |
| `0x6c1d7c` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | READ | No |
| `0x6c1da0` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | READ | No |
| `0x503828` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x541f2c` | CInformGroupEventQueue::Add | CInformGroupEventQueue | READ | No |
| `0x4c91ec` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x50a5b0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x769394` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | READ | No |
| `0x729580` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | READ | No |
| `0x4c9524` | CDarkel::RegisterKillNotByPlayer | CDarkel | READ | No |
| `0x5227ac` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x522e5c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x522de8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x522640` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x6b17dc` | CPedGroups::GetGroupId | CPedGroups | READ | No |
| `0x6c0c6c` | CPlayerPed::CPlayerPed | CPlayerPed | READ | No |
| `0x4d0dd8` | CGangWars::CheerVictory | CGangWars | READ | No |
| `0x691680` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | READ | No |
| `0x4f00bc` | FUN_004f0008 | — | READ | No |
| `0x578164` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x548300` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | READ | No |
| `0x6c8318` | CPlayerPed::ForceGroupToNeverFollow | CPlayerPed | READ | No |
| `0x6c837c` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | READ | No |
| `0x6c8498` | CPlayerPed::MakeGroupRespondToPlayerTakingDamage | CPlayerPed | READ | No |
| `0x6c8540` | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | READ | No |
| `0x6c85f0` | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | READ | No |
| `0x6b0730` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | READ | No |
| `0x698b38` | CPed::ProcessControl | CPed | READ | No |
| `0x529bf4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x52a21c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x6c7bf0` | CPlayerPed::FindPedToAttack | CPlayerPed | READ | No |
| `0x6afc60` | CGroupEventHandler::ComputeResponsePedFriend | CGroupEventHandler | READ | No |
| `0x6903c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | READ | No |
| `0x6c7d8c` | CPlayerPed::DisbandPlayerGroup | CPlayerPed | READ | No |
| `0x6c7ee4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | READ | No |
| `0x500744` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x6b0050` | CGroupEventHandler::ComputeResponseSexyPed | CGroupEventHandler | READ | No |
| `0x6c7754` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | READ | No |
| `0x4778cc` | CWidgetHelpText::RenderStat | CWidgetHelpText | READ | No |
| `0x68f10c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x336ee8` | __cxx_global_array_dtor | — | READ | No |
| `0x337040` | _GLOBAL__sub_I_PedGroup.cpp | — | READ | No |
| `0x6ae308` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | READ | No |
| `0x6ae40c` | CPedGroups::GetPedsGroup | CPedGroups | READ | No |
| `0x4fec74` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | READ | No |
| `0x507490` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x506fe4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x6f5868` | CTaskComplexBeInGroup::MonitorMainGroupTask | CTaskComplexBeInGroup | READ | No |
| `0x6ed8c4` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | READ | No |
| `0x68de94` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | READ | No |
| `0x4c5d74` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | READ | No |
| `0x6f54f0` | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | READ | No |
| `0x6f5590` | CTaskComplexBeInGroup::CreateNextSubTask | CTaskComplexBeInGroup | READ | No |
| `0x6f5644` | CTaskComplexBeInGroup::CreateFirstSubTask | CTaskComplexBeInGroup | READ | No |
| `0x6f5700` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | READ | No |
| `0x6ec91c` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | READ | No |
| `0x4cc948` | CEntryExit::WarpGangWithPlayer | CEntryExit | READ | No |
| `0x505fec` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x67c138` | CPedGroups::Load | CPedGroups | READ | No |
| `0x52c94c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | READ | No |
| `0x4fd060` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x52a5f0` | — | — | READ | No |
| `0x52a9f8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd89c20` | — | — | — | DATA | No |
