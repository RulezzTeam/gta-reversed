# Global `ThePaths`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa869c0` |
| **Type** | `CPathFind` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 19624 bytes |

## Comments

**EOL Comment:** pathfind.cpp:64

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ThePaths
// Address:  0xa869c0
// Type:     CPathFind
// Size:     19624 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:64


CPathFind ThePaths;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 155 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c728` | — | — | DATA | No |
| `0x4b3af0` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | PARAM | No |
| `0x63bf4c` | CObject::~CObject | CObject | PARAM | No |
| `0x51547c` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5154a4` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5154c4` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x6cc220` | CPopulation::AddToPopulation | CPopulation | PARAM | No |
| `0x6cc2c4` | CPopulation::AddToPopulation | CPopulation | PARAM | No |
| `0x4d3184` | CGangWars::CreateDefendingGroup | CGangWars | PARAM | No |
| `0x4d31b8` | CGangWars::CreateDefendingGroup | CGangWars | PARAM | No |
| `0x4d3674` | CGangWars::CreateDefendingGroup | CGangWars | PARAM | No |
| `0x4ab1a8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab1d0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab318` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab3a4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab4fc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4ab744` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4aba24` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | PARAM | No |
| `0x4d21b0` | CGangWars::CreateAttackWave | CGangWars | PARAM | No |
| `0x4925f0` | CStreaming::Update | CStreaming | PARAM | No |
| `0x4ca6d8` | CEntryExit::TransitionFinished | CEntryExit | PARAM | No |
| `0x492244` | CStreaming::RemoveModel | CStreaming | PARAM | No |
| `0x6314d8` | InteriorGroup_c::ArePathsLoaded | InteriorGroup_c | PARAM | No |
| `0x521cc0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | PARAM | No |
| `0x521ca0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | PARAM | No |
| `0x73981c` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | PARAM | No |
| `0x728a20` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
| `0x6d0be0` | CPopulation::PopulateInterior | CPopulation | PARAM | No |
| `0x4b8f50` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | PARAM | No |
| `0x4b8ce4` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | PARAM | No |
| `0x510c6c` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510c94` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510b94` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x4e1000` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | PARAM | No |
| `0x4f11fc` | CStuckCarCheck::Process | CStuckCarCheck | PARAM | No |
| `0x4f123c` | CStuckCarCheck::Process | CStuckCarCheck | PARAM | No |
| `0x4f1264` | CStuckCarCheck::Process | CStuckCarCheck | PARAM | No |
| `0x4f12e0` | CStuckCarCheck::Process | CStuckCarCheck | PARAM | No |
| `0x529d40` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x529d6c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x529d8c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x62f98c` | InteriorGroup_c::Exit | InteriorGroup_c | PARAM | No |
| `0x7378bc` | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | PARAM | No |
| `0x4bfca8` | CCarCtrl::ReconsiderRoute | CCarCtrl | PARAM | No |
| `0x4bfd58` | CCarCtrl::ReconsiderRoute | CCarCtrl | PARAM | No |
| `0x6cfc00` | CPopulation::CreateWaitingCoppers | CPopulation | PARAM | No |
| `0x737bf0` | CTaskComplexWander::UpdatePathNodes | CTaskComplexWander | PARAM | No |
| `0x62fcb4` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fd14` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fd44` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fd54` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fda0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fdb8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ff28` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ff48` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ff6c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ffbc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ffd0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62ffe0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x6300c0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630154` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630178` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x63019c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x6301ec` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x4efe00` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x4efe08` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x6301fc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x63020c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x4efe10` | CMissionCleanup::Process | CMissionCleanup | PARAM | No |
| `0x6302ec` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630370` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630394` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x6303b8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630408` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630418` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630428` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630508` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x63058c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x6305b0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x6305d4` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630624` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630634` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630644` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630724` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630890` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630860` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x630878` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fe64` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fe80` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fe9c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62febc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fed8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x62fdd0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | PARAM | No |
| `0x4afe34` | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | PARAM | No |
| `0x4bfe20` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | PARAM | No |
| `0x4bfe30` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | PARAM | No |
| `0x4bfe50` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | PARAM | No |
| `0x4bfe78` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | PARAM | No |
| `0x500d70` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | PARAM | No |
| `0x508b68` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x508b58` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x737464` | CTaskComplexWander::ComputeTargetPos | CTaskComplexWander | PARAM | No |
| `0x737500` | CTaskComplexWander::ComputeTargetHeading | CTaskComplexWander | PARAM | No |
| `0x50fc5c` | CRunningScript::ProcessCommands500To599 | CRunningScript | PARAM | No |
| `0x78f9cc` | CCarGenerator::DoInternalProcessing | CCarGenerator | PARAM | No |
| `0x737638` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | PARAM | No |
| `0x65f58c` | CGame::Init2 | CGame | PARAM | No |
| `0x736eac` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | PARAM | No |
| `0x736e4c` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | PARAM | No |
| `0x736f00` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | PARAM | No |
| `0x4970d8` | CStreaming::LoadScene | CStreaming | PARAM | No |
| `0x7372c8` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x7371a0` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x737408` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x737430` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x5d63e8` | CGame::Process | CGame | PARAM | No |
| `0x65642c` | CFileLoader::ReloadPaths | CFileLoader | PARAM | No |
| `0x65e5b8` | CGame::Init1 | CGame | PARAM | No |
| `0x65e5c0` | CGame::Init1 | CGame | PARAM | No |
| `0x506d5c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506d08` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x50ee9c` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x5ee784` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x63dad4` | CObject::ProcessTrainCrossingBehaviour | CObject | PARAM | No |
| `0x5d5a44` | CGame::FinalShutdown | CGame | PARAM | No |
| `0x5edbc8` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x715cb4` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x715cd4` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x5d5d6c` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x6964b4` | CPed::PositionPedOutOfCollision | CPed | PARAM | No |
| `0x6964dc` | CPed::PositionPedOutOfCollision | CPed | PARAM | No |
| `0x4b5ea4` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | PARAM | No |
| `0x4b5ecc` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | PARAM | No |
| `0x4b60f0` | CCarCtrl::SteerAICarWithPhysics | CCarCtrl | PARAM | No |
| `0x4953b0` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x73529c` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x735508` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x735530` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x735674` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x73569c` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | PARAM | No |
| `0x655764` | CFileLoader::LoadPedPathNode | CFileLoader | PARAM | No |
| `0x6557a0` | CFileLoader::LoadPedPathNode | CFileLoader | PARAM | No |
| `0x6558e0` | CFileLoader::LoadCarPathNode | CFileLoader | PARAM | No |
| `0x655950` | CFileLoader::LoadCarPathNode | CFileLoader | PARAM | No |
| `0x60ca6c` | CWorld::RemoveFallenPeds | CWorld | PARAM | No |
| `0x674c5c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | PARAM | No |
| `0x60ccd4` | CWorld::RemoveFallenCars | CWorld | PARAM | No |
| `0x51d380` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x51d3ac` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x51cec8` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x51cf00` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x51cf10` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x4b43b0` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | PARAM | No |
| `0x674550` | CGenericGameStorage::GenericSave | CGenericGameStorage | PARAM | No |
