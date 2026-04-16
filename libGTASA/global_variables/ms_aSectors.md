# Global `ms_aSectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcb20` |
| **Type** | `CSector[14400]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 230400 bytes |

## Comments

**EOL Comment:** World.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aSectors
// Address:  0xcdcb20
// Type:     CSector[14400]
// Size:     230400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:88


CSector[14400] ms_aSectors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aec0` | — | — | DATA | No |
| `0x60bd40` | CWorld::CastShadow | CWorld | DATA | No |
| `0x491cbc` | CStreaming::DeleteAllRwObjects | CStreaming | READ | No |
| `0x4a151c` | CCollision::CheckCameraCollisionBuildings | CCollision | DATA | No |
| `0x610b44` | CWorld::RemoveStaticObjects | CWorld | READ | No |
| `0x610bf8` | CWorld::RemoveStaticObjects | CWorld | PARAM | No |
| `0x610d40` | CWorld::TestForUnusedModels | CWorld | READ | No |
| `0x48fba0` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | DATA | No |
| `0x5f72e4` | CRenderer::ScanSectorList_ListModels | CRenderer | DATA | No |
| `0x497814` | CStreaming::DeleteRwObjectsAfterDeath | CStreaming | READ | No |
| `0x5f6c44` | CRenderer::ScanSectorList_RequestModels | CRenderer | DATA | No |
| `0x60efb4` | CWorld::FindNearestObjectOfType | CWorld | DATA | No |
| `0x6070b8` | CWorld::ShutDown | CWorld | READ | No |
| `0x60716c` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x6071b8` | CWorld::ShutDown | CWorld | READ | No |
| `0x6071f4` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x5cda00` | CEntity::Remove | CEntity | DATA | No |
| `0x335c48` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x60d164` | CWorld::FindObjectsInRange | CWorld | DATA | No |
| `0x60d6e0` | CWorld::FindObjectsOfTypeInRange | CWorld | DATA | No |
| `0x6d5b30` | CCover::Update | CCover | DATA | No |
| `0x494db0` | CStreaming::InstanceLoadedModels | CStreaming | DATA | No |
| `0x60ce34` | CWorld::ClearScanCodes | CWorld | READ | No |
