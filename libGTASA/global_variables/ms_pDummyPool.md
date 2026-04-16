# Global `ms_pDummyPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bd8` |
| **Type** | `CDummyPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pDummyPool
// Address:  0xcc3bd8
// Type:     CDummyPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:115


CDummyPool * ms_pDummyPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b698` | — | — | DATA | No |
| `0x6cb888` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x43bd7c` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bf6c` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43b38c` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x43b8e8` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43baa8` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x5ca4d4` | CDummy::~CDummy | CDummy | READ | No |
| `0x5ca568` | CDummy::operator_new | CDummy | READ | No |
| `0x5ca524` | CDummy::operator_delete | CDummy | READ | No |
| `0x5ca5f4` | IsDummyPointerValid | — | READ | No |
| `0x5ca638` | IsDummyPointerValid_NotInWorld | — | READ | No |
| `0x5f1fc0` | CPools::ShutDown | CPools | READ | No |
| `0x5f1844` | CPools::Initialise | CPools | WRITE | No |
| `0x497af0` | CStreaming::RemoveBuildingsNotInArea | CStreaming | READ | No |
| `0x497bb0` | CStreaming::RequestAllModels | CStreaming | READ | No |
| `0x60fffc` | CWorld::RepositionCertainDynamicObjects | CWorld | READ | No |
| `0x5d6bf8` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x5d609c` | CGame::TidyUpMemory | CGame | READ | No |
| `0x67db54` | CTheScripts::Save | CTheScripts | READ | No |
| `0x6cdda8` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x43c0d8` | CIplStore::IncludeEntity | CIplStore | READ | No |
