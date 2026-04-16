# Global `ms_pBuildingPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bc8` |
| **Type** | `CBuildingPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pBuildingPool
// Address:  0xcc3bc8
// Type:     CBuildingPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:112


CBuildingPool * ms_pBuildingPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdb8` | — | — | DATA | No |
| `0x43bd48` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bf2c` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43b388` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x43b8b0` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43ba68` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x4e3750` | CPhoneInfo::Initialise | CPhoneInfo | READ | No |
| `0x43ab0c` | CBuilding::operator_new | CBuilding | READ | No |
| `0x43ab94` | CBuilding::operator_delete | CBuilding | READ | No |
| `0x43ac2c` | IsBuildingPointerValid | — | READ | No |
| `0x43acd4` | CAnimatedBuilding::~CAnimatedBuilding | CAnimatedBuilding | READ | No |
| `0x43ad80` | CBuilding::~CBuilding | CBuilding | READ | No |
| `0x5f1f10` | CPools::ShutDown | CPools | READ | No |
| `0x5f1714` | CPools::Initialise | CPools | WRITE | No |
| `0x497910` | CStreaming::RemoveBigBuildings | CStreaming | READ | No |
| `0x63f9c0` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63f9f0` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fc3c` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x4979cc` | CStreaming::RemoveBuildingsNotInArea | CStreaming | READ | No |
| `0x497ba0` | CStreaming::RequestAllModels | CStreaming | READ | No |
| `0x497294` | CStreaming::RequestBigBuildings | CStreaming | READ | No |
| `0x5d6b6c` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x497020` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x5d6038` | CGame::TidyUpMemory | CGame | READ | No |
| `0x67e644` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67da08` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67db0c` | CTheScripts::Save | CTheScripts | READ | No |
| `0x43c090` | CIplStore::IncludeEntity | CIplStore | READ | No |
