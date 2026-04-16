# Global `ms_nCurrentScanCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd18350` |
| **Type** | `uint16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** World.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nCurrentScanCode
// Address:  0xd18350
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:93


word ms_nCurrentScanCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 199 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ada0` | — | — | DATA | No |
| `0x7abba4` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x60bc98` | CWorld::CastShadow | CWorld | READ | No |
| `0x60bcf0` | CWorld::CastShadow | CWorld | WRITE | No |
| `0x60bda8` | CWorld::CastShadowSectorList | CWorld | READ | No |
| `0x4b3360` | CCarCtrl::WeaveThroughCarsSectorList | CCarCtrl | READ | No |
| `0x6d33b4` | IKChainManager_c::Update | IKChainManager_c | READ | No |
| `0x6d33d0` | IKChainManager_c::Update | IKChainManager_c | WRITE | No |
| `0x6d33f4` | IKChainManager_c::Update | IKChainManager_c | READ | No |
| `0x6d3408` | IKChainManager_c::Update | IKChainManager_c | READ | No |
| `0x4b34a4` | CCarCtrl::WeaveThroughPedsSectorList | CCarCtrl | READ | No |
| `0x4e3494` | CPedPath::AddBuildingBlockadeSectorList | CPedPath | READ | No |
| `0x7ab7e0` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7ab834` | CVehicle::DoBladeCollision | CVehicle | WRITE | No |
| `0x4b35e8` | CCarCtrl::WeaveThroughObjectsSectorList | CCarCtrl | READ | No |
| `0x492904` | CStreaming::AddModelsToRequestList | CStreaming | READ | No |
| `0x492964` | CStreaming::AddModelsToRequestList | CStreaming | WRITE | No |
| `0x60aa04` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | READ | No |
| `0x60aa3c` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | WRITE | No |
| `0x492bc0` | CStreaming::AddLodsToRequestList | CStreaming | READ | No |
| `0x492c30` | CStreaming::AddLodsToRequestList | CStreaming | WRITE | No |
| `0x60adbc` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x60ad54` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x5e2dd8` | CPhysical::CheckCollision_SimpleCar | CPhysical | READ | No |
| `0x5e2df4` | CPhysical::CheckCollision_SimpleCar | CPhysical | WRITE | No |
| `0x4e2e30` | CPedPath::AddBlockadeSectorList | CPedPath | READ | No |
| `0x60ae70` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x4b2f04` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | READ | No |
| `0x4b2f50` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | WRITE | No |
| `0x5e2efc` | CPhysical::CheckCollision | CPhysical | READ | No |
| `0x5e2f18` | CPhysical::CheckCollision | CPhysical | WRITE | No |
| `0x4b3028` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | READ | No |
| `0x5e31a8` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e33a0` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3340` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x60a160` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a1dc` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x4a2138` | CCollision::CheckCameraCollisionObjects | CCollision | READ | No |
| `0x5e340c` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x4b2258` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | READ | No |
| `0x4a22c4` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x7d22a8` | CGlass::FindWindowSectorList | CGlass | READ | No |
| `0x74a780` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x4b242c` | CCarCtrl::ScanForPedDanger | CCarCtrl | READ | No |
| `0x4b2478` | CCarCtrl::ScanForPedDanger | CCarCtrl | WRITE | No |
| `0x4a2508` | CCollision::BuildCacheOfCameraCollision | CCollision | READ | No |
| `0x4a2578` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4e2618` | CPedPath::CalcPedRoute | CPedPath | READ | No |
| `0x4e2684` | CPedPath::CalcPedRoute | CPedPath | WRITE | No |
| `0x4e26ec` | CPedPath::CalcPedRoute | CPedPath | READ | No |
| `0x4e2730` | CPedPath::CalcPedRoute | CPedPath | READ | No |
| `0x5e26e4` | CPhysical::ProcessCollision | CPhysical | READ | No |
| `0x5e29d4` | CPhysical::ProcessCollision | CPhysical | WRITE | No |
| `0x7a274c` | MarkSurroundingEntitiesForCollisionWithTrain | — | READ | No |
| `0x7a27a8` | MarkSurroundingEntitiesForCollisionWithTrain | — | WRITE | No |
| `0x60a740` | CWorld::ProcessVerticalLine | CWorld | READ | No |
| `0x60a778` | CWorld::ProcessVerticalLine | CWorld | WRITE | No |
| `0x611908` | CWorld::CallOffChaseForAreaSectorListVehicles | CWorld | READ | No |
| `0x4b1aa4` | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | READ | No |
| `0x611b14` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | READ | No |
| `0x4b1d10` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x4a1ed8` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x7d1f60` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | READ | No |
| `0x7d1fbc` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | WRITE | No |
| `0x7d208c` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | READ | No |
| `0x7d2140` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | READ | No |
| `0x74936c` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | READ | No |
| `0x7493b4` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | WRITE | No |
| `0x779300` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | READ | No |
| `0x779360` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | WRITE | No |
| `0x4a1560` | CCollision::CheckCameraCollisionBuildings | CCollision | READ | No |
| `0x611748` | CWorld::CallOffChaseForArea | CWorld | READ | No |
| `0x6117a0` | CWorld::CallOffChaseForArea | CWorld | WRITE | No |
| `0x4b1884` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | READ | No |
| `0x4b18d4` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | WRITE | No |
| `0x610934` | CWorld::TestSphereAgainstSectorList | CWorld | READ | No |
| `0x608cb8` | CWorld::ProcessLineOfSight | CWorld | READ | No |
| `0x608cf4` | CWorld::ProcessLineOfSight | CWorld | WRITE | No |
| `0x610cfc` | CWorld::TestForUnusedModels | CWorld | READ | No |
| `0x610d18` | CWorld::TestForUnusedModels | CWorld | WRITE | No |
| `0x610df8` | CWorld::TestForUnusedModels | CWorld | READ | No |
| `0x498ecc` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | READ | No |
| `0x498fd0` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | READ | No |
| `0x498650` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x4986b8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | WRITE | No |
| `0x4988dc` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x49893c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | WRITE | No |
| `0x498bc8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | WRITE | No |
| `0x498a34` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498698` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x4987c4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | WRITE | No |
| `0x49891c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | READ | No |
| `0x498a48` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | WRITE | No |
| `0x5ef92c` | CPlayerInfo::FindObjectToSteal | CPlayerInfo | READ | No |
| `0x5ef998` | CPlayerInfo::FindObjectToSteal | CPlayerInfo | WRITE | No |
| `0x48faa8` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48faf4` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | WRITE | No |
| `0x48fbb8` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x7dfa5c` | CShadows::CastShadowSectorList | CShadows | READ | No |
| `0x5efb94` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | READ | No |
| `0x60fc78` | CWorld::TestSphereAgainstWorld | CWorld | READ | No |
| `0x60fcc8` | CWorld::TestSphereAgainstWorld | CWorld | WRITE | No |
| `0x5f709c` | CRenderer::RequestObjectsInFrustum | CRenderer | READ | No |
| `0x5f70ac` | CRenderer::RequestObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f724c` | CRenderer::RequestObjectsInFrustum | CRenderer | WRITE | No |
| `0x5f7304` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f740c` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7478` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f74e4` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7398` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x60f308` | CWorld::FindNearestObjectOfTypeSectorList | CWorld | READ | No |
| `0x5f7640` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x7df684` | CShadows::CastRealTimeShadowSectorList | CShadows | READ | No |
| `0x6075f0` | CWorld::GetIsLineOfSightClear | CWorld | READ | No |
| `0x607610` | CWorld::GetIsLineOfSightClear | CWorld | WRITE | No |
| `0x5f7728` | CRenderer::GetObjectsInFrustum | CRenderer | READ | No |
| `0x5f7748` | CRenderer::GetObjectsInFrustum | CRenderer | WRITE | No |
| `0x7df860` | CShadows::CastPlayerShadowSectorList | CShadows | READ | No |
| `0x77e9a0` | CPed::MakeTyresMuddySectorList | CPed | READ | No |
| `0x60ea68` | CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList | CWorld | READ | No |
| `0x60ebb0` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | READ | No |
| `0x60ebf4` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | WRITE | No |
| `0x6becb4` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x6bed00` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | WRITE | No |
| `0x6bed68` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x6bee00` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | READ | No |
| `0x5f6c74` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6cd8` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x5f6d48` | CRenderer::ScanSectorList_RequestModels | CRenderer | READ | No |
| `0x60ed84` | CWorld::FindMissionEntitiesIntersectingCubeSectorList | CWorld | READ | No |
| `0x5f6dd8` | CRenderer::ScanPtrList_RequestModels | CRenderer | READ | No |
| `0x60eec4` | CWorld::FindNearestObjectOfType | CWorld | READ | No |
| `0x60ef30` | CWorld::FindNearestObjectOfType | CWorld | WRITE | No |
| `0x7df230` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df290` | CShadows::RenderStoredShadows | CShadows | WRITE | No |
| `0x6ce2a0` | CPopulation::TestSafeForRealObject | CPopulation | READ | No |
| `0x6ce2c4` | CPopulation::TestSafeForRealObject | CPopulation | READ | No |
| `0x5f6340` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x60e304` | CWorld::FindObjectsKindaCollidingSectorList | CWorld | READ | No |
| `0x60e41c` | CWorld::FindObjectsIntersectingCube | CWorld | READ | No |
| `0x60e460` | CWorld::FindObjectsIntersectingCube | CWorld | WRITE | No |
| `0x77e654` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | READ | No |
| `0x60e67c` | CWorld::FindObjectsIntersectingCubeSectorList | CWorld | READ | No |
| `0x60e790` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | READ | No |
| `0x60e7f0` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | WRITE | No |
| `0x77e808` | CPed::DeadPedMakesTyresBloody | CPed | READ | No |
| `0x77e868` | CPed::DeadPedMakesTyresBloody | CPed | WRITE | No |
| `0x5eed58` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5eeeb8` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
| `0x7dda60` | CShadows::GeneratePolysForStaticShadow | CShadows | READ | No |
| `0x7ddac0` | CShadows::GeneratePolysForStaticShadow | CShadows | WRITE | No |
| `0x60dab8` | CWorld::FindObjectsOfTypeInRangeSectorList | CWorld | READ | No |
| `0x60dba0` | CWorld::FindLodOfTypeInRange | CWorld | READ | No |
| `0x60dbf8` | CWorld::FindLodOfTypeInRange | CWorld | WRITE | No |
| `0x60dc64` | CWorld::FindLodOfTypeInRange | CWorld | READ | No |
| `0x60dd94` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x60ddec` | CWorld::FindObjectsKindaColliding | CWorld | WRITE | No |
| `0x60decc` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x60df8c` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x60e04c` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x60e10c` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x60e1c8` | CWorld::FindObjectsKindaColliding | CWorld | READ | No |
| `0x6b5ed8` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | READ | No |
| `0x6b5f30` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | WRITE | No |
| `0x5f620c` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x60d068` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d0d0` | CWorld::FindObjectsInRange | CWorld | WRITE | No |
| `0x60d170` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d218` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d2c0` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d368` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d410` | CWorld::FindObjectsInRange | CWorld | READ | No |
| `0x60d4fc` | CWorld::FindObjectsInRangeSectorList | CWorld | READ | No |
| `0x60d5e0` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x60d640` | CWorld::FindObjectsOfTypeInRange | CWorld | WRITE | No |
| `0x60d6ec` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x60d7a0` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x60d854` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x60d908` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x60d9bc` | CWorld::FindObjectsOfTypeInRange | CWorld | READ | No |
| `0x6d5a6c` | CCover::Update | CCover | READ | No |
| `0x6d5ac8` | CCover::Update | CCover | WRITE | No |
| `0x6d5b3c` | CCover::Update | CCover | READ | No |
| `0x49488c` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
| `0x5e4b48` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x5e4bac` | CPhysical::ProcessShift | CPhysical | WRITE | No |
| `0x5e4c84` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x5e4ca8` | CPhysical::ProcessShift | CPhysical | WRITE | No |
| `0x5e504c` | CPhysical::ProcessShiftSectorList | CPhysical | READ | No |
| `0x5e4ee8` | CPhysical::ProcessShiftSectorList | CPhysical | READ | No |
| `0x60cf44` | CWorld::GetIsLineOfSightSectorListClear | CWorld | READ | No |
| `0x5f44bc` | CRenderer::ScanWorld | CRenderer | READ | No |
| `0x5f44f0` | CRenderer::ScanWorld | CRenderer | WRITE | No |
| `0x79c5bc` | CPlane::FindPlaneCreationCoors | CPlane | READ | No |
| `0x5e4618` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | READ | No |
| `0x79c610` | CPlane::FindPlaneCreationCoors | CPlane | WRITE | No |
| `0x5e4640` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | READ | No |
| `0x494734` | CStreaming::ProcessEntitiesInSectorList | CStreaming | READ | No |
