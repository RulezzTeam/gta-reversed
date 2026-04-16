# Global `PTR_ms_pBuildingPool_0094fdb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3bc8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pBuildingPool_0094fdb8
// Address:  0x94fdb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 3b cc 00 00 00 00 00
// Decoded value:   00cc3bc8

pointer PTR_ms_pBuildingPool_0094fdb8 = 00cc3bc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43bd40` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bf24` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43b37c` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x43b79c` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43ba60` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x4e3740` | CPhoneInfo::Initialise | CPhoneInfo | READ | No |
| `0x43ab04` | CBuilding::operator_new | CBuilding | READ | No |
| `0x43ab88` | CBuilding::operator_delete | CBuilding | READ | No |
| `0x43ac20` | IsBuildingPointerValid | — | READ | No |
| `0x43acc8` | CAnimatedBuilding::~CAnimatedBuilding | CAnimatedBuilding | READ | No |
| `0x43ad74` | CBuilding::~CBuilding | CBuilding | READ | No |
| `0x5f1f0c` | CPools::ShutDown | CPools | READ | No |
| `0x5f170c` | CPools::Initialise | CPools | READ | No |
| `0x49790c` | CStreaming::RemoveBigBuildings | CStreaming | READ | No |
| `0x63f9b4` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x4979c4` | CStreaming::RemoveBuildingsNotInArea | CStreaming | READ | No |
| `0x497b9c` | CStreaming::RequestAllModels | CStreaming | READ | No |
| `0x49728c` | CStreaming::RequestBigBuildings | CStreaming | READ | No |
| `0x5d6b54` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x49701c` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x5d6034` | CGame::TidyUpMemory | CGame | READ | No |
| `0x67e618` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67d9ec` | CTheScripts::Save | CTheScripts | READ | No |
| `0x43c080` | CIplStore::IncludeEntity | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3bc8` | — | — | — | DATA | No |
