# Global `PTR_g_procObjMan_009518f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 66 d3 00 00 00 00 00`

**Decoded Value:** `00d36618`

### C-like Declaration

```c
// Global Variable: PTR_g_procObjMan_009518f0
// Address:  0x9518f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 66 d3 00 00 00 00 00
// Decoded value:   00d36618

pointer PTR_g_procObjMan_009518f0 = 00d36618;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x640844` | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | READ | No |
| `0x4908ac` | CPlantLocTri::Release | CPlantLocTri | READ | No |
| `0x4902f0` | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | READ | No |
| `0x4907fc` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | READ | No |
| `0x6406d8` | ProcObjectMan_c::Exit | ProcObjectMan_c | READ | No |
| `0x63f858` | ProcSurfaceInfo_c::Exit | ProcSurfaceInfo_c | READ | No |
| `0x63f914` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | READ | No |
| `0x65f868` | CGame::Init3 | CGame | READ | No |
| `0x5d66c4` | CGame::Process | CGame | READ | No |
| `0x336800` | _GLOBAL__sub_I_ProcObjects.cpp | — | READ | No |
| `0x5d5b28` | CGame::Shutdown | CGame | READ | No |
| `0x5d5e64` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x5d5f4c` | CGame::ShutDownForRestart | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd36618` | — | — | — | DATA | No |
