# Global `PTR_ms_nCurrentScanCode_0094ada0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ada0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 83 d1 00 00 00 00 00`

**Decoded Value:** `00d18350`

### C-like Declaration

```c
// Global Variable: PTR_ms_nCurrentScanCode_0094ada0
// Address:  0x94ada0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 83 d1 00 00 00 00 00
// Decoded value:   00d18350

pointer PTR_ms_nCurrentScanCode_0094ada0 = 00d18350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 110 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7abba0` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x60bc84` | CWorld::CastShadow | CWorld | READ | No |
| `0x60bda4` | CWorld::CastShadowSectorList | CWorld | READ | No |
| `0x4b3350` | CCarCtrl::WeaveThroughCarsSectorList | CCarCtrl | READ | No |
| `0x6d33a4` | IKChainManager_c::Update | IKChainManager_c | READ | No |
| `0x4b3494` | CCarCtrl::WeaveThroughPedsSectorList | CCarCtrl | READ | No |
| `0x4e348c` | CPedPath::AddBuildingBlockadeSectorList | CPedPath | READ | No |
| `0x7ab7c4` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x4b35d8` | CCarCtrl::WeaveThroughObjectsSectorList | CCarCtrl | READ | No |
| `0x4928e4` | CStreaming::AddModelsToRequestList | CStreaming | READ | No |
| `0x60a9f4` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | READ | No |
| `0x492bb0` | CStreaming::AddLodsToRequestList | CStreaming | READ | No |
| `0x60ac98` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x5e2dd4` | CPhysical::CheckCollision_SimpleCar | CPhysical | READ | No |
| `0x4e2e28` | CPedPath::AddBlockadeSectorList | CPedPath | READ | No |
| `0x60ae60` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x4b2eb0` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | READ | No |
| `0x5e2ef4` | CPhysical::CheckCollision | CPhysical | READ | No |
| `0x5e30b8` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x60a144` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x4a2128` | CCollision::CheckCameraCollisionObjects | CCollision | READ | No |
| `0x5e3afc` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x4b2238` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x4a22ac` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x7d225c` | CGlass::FindWindowSectorList | CGlass | READ | No |
| `0x74a3d8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x4b23cc` | CCarCtrl::ScanForPedDanger | CCarCtrl | READ | No |
| `0x4a24d0` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x4e2608` | CPedPath::CalcPedRoute | CPedPath | READ | No |
| `0x5e26dc` | CPhysical::ProcessCollision | CPhysical | READ | No |
| `0x7a2728` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x60a730` | CWorld::ProcessVerticalLine | CWorld | READ | No |
| `0x6118d4` | CWorld::CallOffChaseForAreaSectorListVehicles | CWorld | READ | No |
| `0x4b1a84` | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | READ | No |
| `0x611b08` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | READ | No |
| `0x4b1c7c` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x4a1ec4` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x7d1f3c` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | READ | No |
| `0x749358` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | READ | No |
| `0x7792d8` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | READ | No |
| `0x4a154c` | CCollision::CheckCameraCollisionBuildings | CCollision | READ | No |
| `0x611724` | CWorld::CallOffChaseForArea | CWorld | READ | No |
| `0x4b1850` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | READ | No |
| `0x610920` | CWorld::TestSphereAgainstSectorList | CWorld | READ | No |
| `0x608ca8` | CWorld::ProcessLineOfSight | CWorld | READ | No |
| `0x610cf4` | CWorld::TestForUnusedModels | CWorld | READ | No |
| `0x610df4` | CWorld::TestForUnusedModels | CWorld | READ | No |
| `0x498eb0` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | READ | No |
| `0x498fb4` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | READ | No |
| `0x498644` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x4988d4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498a2c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498688` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498914` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x5ef8cc` | CPlayerInfo::FindObjectToSteal | CPlayerInfo | READ | No |
| `0x48fa80` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x7dfa48` | CShadows::CastShadowSectorList | CShadows | READ | No |
| `0x5efb74` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | READ | No |
| `0x60fc60` | CWorld::TestSphereAgainstWorld | CWorld | READ | No |
| `0x5f7094` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |
| `0x5f72f4` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f73fc` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7468` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f74d4` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7388` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x60f304` | CWorld::FindNearestObjectOfTypeSectorList | CWorld | READ | No |
| `0x5f7600` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x7df674` | CShadows::CastRealTimeShadowSectorList | CShadows | READ | No |
| `0x6075e0` | CWorld::GetIsLineOfSightClear | CWorld | READ | No |
| `0x5f7720` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
| `0x7df854` | CShadows::CastPlayerShadowSectorList | CShadows | READ | No |
| `0x77e964` | CPed::MakeTyresMuddySectorList | CPed | READ | No |
| `0x77ee70` | CPed::MakeTyresMuddySectorList | CPed | READ | No |
| `0x60ea5c` | CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList | CWorld | READ | No |
| `0x60eba0` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | READ | No |
| `0x6bec98` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x5f6c60` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6cc4` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d34` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x60ed74` | CWorld::FindMissionEntitiesIntersectingCubeSectorList | CWorld | READ | No |
| `0x5f6dc4` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
| `0x60eeb0` | CWorld::FindNearestObjectOfType | CWorld | READ | No |
| `0x7df214` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x6ce204` | CPopulation::TestSafeForRealObject | CPopulation | READ | No |
| `0x5f6334` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x60e2f8` | CWorld::FindObjectsKindaCollidingSectorList | CWorld | READ | No |
| `0x60e40c` | CWorld::FindObjectsIntersectingCube | CWorld | READ | No |
| `0x77e614` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | READ | No |
| `0x60e670` | CWorld::FindObjectsIntersectingCubeSectorList | CWorld | READ | No |
| `0x60e780` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | READ | No |
| `0x77e7e0` | CPed::DeadPedMakesTyresBloody | CPed | READ | No |
| `0x5eed48` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x7dd9e4` | CShadows::GeneratePolysForStaticShadow | CShadows | READ | No |
| `0x60daac` | CWorld::FindObjectsOfTypeInRangeSectorList | CWorld | READ | No |
| `0x60db90` | CWorld::FindLodOfTypeInRange | CWorld | READ | No |
| `0x60dd84` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x6b5e88` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | READ | No |
| `0x5f5fcc` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x60d054` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d4f0` | CWorld::FindObjectsInRangeSectorList | CWorld | READ | No |
| `0x60d5cc` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x6d5a5c` | CCover::Update | CCover | READ | No |
| `0x494868` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
| `0x5e4b40` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x5e4e3c` | CPhysical::ProcessShiftSectorList | CPhysical | READ | No |
| `0x60cf20` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5f44b4` | CRenderer::ScanWorld | CRenderer | READ | No |
| `0x79c478` | CPlane::FindPlaneCreationCoors | CPlane | READ | No |
| `0x5e455c` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | READ | No |
| `0x494714` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd18350` | — | — | — | DATA | No |
