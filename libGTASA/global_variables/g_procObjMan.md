# Global `g_procObjMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd36618` |
| **Type** | `ProcObjectMan_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 31776 bytes |

## Comments

**EOL Comment:** ProcObjects.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_procObjMan
// Address:  0xd36618
// Type:     ProcObjectMan_c
// Size:     31776 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ProcObjects.cpp:39


ProcObjectMan_c g_procObjMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9518f0` | — | — | DATA | No |
| `0x4908ac` | CPlantLocTri::Release | CPlantLocTri | PARAM | No |
| `0x490324` | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | PARAM | No |
| `0x4907fc` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | PARAM | No |
| `0x63f954` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fbf4` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x63fc00` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | WRITE | No |
| `0x65f868` | CGame::Init3 | CGame | PARAM | No |
| `0x5d66c4` | CGame::Process | CGame | PARAM | No |
| `0x336854` | _GLOBAL__sub_I_ProcObjects.cpp | — | PARAM | No |
| `0x5d5b28` | CGame::Shutdown | CGame | PARAM | No |
| `0x5d5e64` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5f4c` | CGame::ShutDownForRestart | CGame | PARAM | No |
