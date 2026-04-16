# Global `ms_aRepeatSectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd14f20` |
| **Type** | `CRepeatSector[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6144 bytes |

## Comments

**EOL Comment:** World.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aRepeatSectors
// Address:  0xd14f20
// Type:     CRepeatSector[256]
// Size:     6144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:89


CRepeatSector[256] ms_aRepeatSectors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 33 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c400` | — | — | DATA | No |
| `0x5e3180` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
| `0x4e26e0` | CPedPath::CalcPedRoute | CPedPath | DATA | No |
| `0x7a2810` | MarkSurroundingEntitiesForCollisionWithTrain | — | DATA | No |
| `0x4a1eb0` | CCollision::CheckCameraCollisionVehicles | CCollision | DATA | No |
| `0x5e0a04` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0a0c` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0a1c` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0a8c` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0a94` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0aa0` | CPhysical::RemoveAndAdd | CPhysical | DATA | No |
| `0x5e0754` | CPhysical::Add | CPhysical | DATA | No |
| `0x5e075c` | CPhysical::Add | CPhysical | DATA | No |
| `0x5e0768` | CPhysical::Add | CPhysical | DATA | No |
| `0x5f73ec` | CRenderer::ScanSectorList_ListModels | CRenderer | DATA | No |
| `0x60749c` | CWorld::ClearForRestart | CWorld | READ | No |
| `0x5f762c` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | DATA | No |
| `0x6bedf4` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | DATA | No |
| `0x60f050` | CWorld::FindNearestObjectOfType | CWorld | DATA | No |
| `0x606f88` | CWorld::ShutDown | CWorld | READ | No |
| `0x607280` | CWorld::ShutDown | CWorld | READ | No |
| `0x6072bc` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x6ce254` | CPopulation::TestSafeForRealObject | CPopulation | DATA | No |
| `0x5cda4c` | CEntity::Remove | CEntity | DATA | No |
| `0x335c74` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x60df80` | CWorld::FindObjectsKindaColliding | CWorld | DATA | No |
| `0x6b6084` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | DATA | No |
| `0x5f6200` | CRenderer::ScanSectorList | CRenderer | DATA | No |
| `0x60d20c` | CWorld::FindObjectsInRange | CWorld | DATA | No |
| `0x60d794` | CWorld::FindObjectsOfTypeInRange | CWorld | DATA | No |
| `0x5e4ed4` | CPhysical::ProcessShiftSectorList | CPhysical | DATA | No |
| `0x60ce88` | CWorld::ClearScanCodes | CWorld | READ | No |
