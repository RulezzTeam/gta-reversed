# Global `DAT_0083e7ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e7ac` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 fa 43`

**Decoded Value:** `0x43fa0000`

### C-like Declaration

```c
// Global Variable: DAT_0083e7ac
// Address:  0x83e7ac
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 00 00 fa 43
// Decoded value:   0x43fa0000

undefined4 DAT_0083e7ac = 0x43fa0000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 62 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623a18` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x7bba28` | CWaterLevel::RenderSeaBedSegment | CWaterLevel | READ | No |
| `0x7bbb24` | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | READ | No |
| `0x7a4504` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x5fbf44` | CStats::FindCriminalRatingNumber | CStats | READ | No |
| `0x7bb050` | CWaterLevel::TestLineAgainstWater | CWaterLevel | READ | No |
| `0x7bb574` | CWaterLevel::ScanThroughBlocks | CWaterLevel | READ | No |
| `0x7b37f8` | CVehicle::GetPlaneOrdnanceRateOfFire | CVehicle | READ | No |
| `0x7ba904` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | READ | No |
| `0x7b29f8` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | READ | No |
| `0x7b2ccc` | CVehicle::FireHeatSeakingMissile | CVehicle | READ | No |
| `0x603a7c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7b300c` | CVehicle::FireUnguidedMissile | CVehicle | READ | No |
| `0x5ea568` | CPhysical::PositionAttachedEntity | CPhysical | READ | No |
| `0x7ca2f0` | CPlaneTrails::Update | CPlaneTrails | READ | No |
| `0x4925d4` | CStreaming::Update | CStreaming | READ | No |
| `0x72abb8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x72aca4` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x6418dc` | CClothes::RequestMotionGroupAnims | CClothes | READ | No |
| `0x541968` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | READ | No |
| `0x6419b4` | CClothes::GetPlayerMotionGroupToLoad | CClothes | READ | No |
| `0x6e9b24` | CTaskSimpleGangDriveBy::LineOfSightClearForAttack | CTaskSimpleGangDriveBy | READ | No |
| `0x641a40` | CClothes::GetDefaultPlayerMotionGroup | CClothes | READ | No |
| `0x599d3c` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x6e1f94` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | READ | No |
| `0x6e1f54` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | READ | No |
| `0x739e98` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | READ | No |
| `0x7a204c` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | READ | No |
| `0x7b9128` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7a9640` | CVehicle::HeightAboveCeiling | CVehicle | READ | No |
| `0x629780` | CRadar::StreamRadarSections | CRadar | READ | No |
| `0x69a08c` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x7aa138` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aa1a4` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aa994` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aa9ec` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aaa84` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x728f98` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x728eb0` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x7a1194` | CTrain::ProcessControl | CTrain | READ | No |
| `0x778e10` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x7d07f0` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |
| `0x6af89c` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | READ | No |
| `0x5d7dcc` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x6af5b4` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | READ | No |
| `0x6f6950` | CTaskSimplePlayerOnFire::ProcessPed | CTaskSimplePlayerOnFire | READ | No |
| `0x77e954` | CPed::MakeTyresMuddySectorList | CPed | READ | No |
| `0x7a6c2c` | CVehicle::ProcessWheel | CVehicle | READ | No |
| `0x61eeec` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61efe8` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f0ec` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f38c` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x7a72b0` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
| `0x52822c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x56e3c4` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x6f665c` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | READ | No |
| `0x6f6784` | CTaskComplexOnFire::ComputeFireDamage | CTaskComplexOnFire | READ | No |
| `0x6be7a0` | CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers | CPedIntelligence | READ | No |
| `0x625588` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x5555f4` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x625e6c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x614aa0` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
