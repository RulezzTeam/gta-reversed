# Global `ms_colModelCutObj`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76100` |
| **Type** | `CColModel[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1120 bytes |

## Comments

**EOL Comment:** TempColModels.h:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelCutObj
// Address:  0xa76100
// Type:     CColModel[20]
// Size:     1120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TempColModels.h:16


CColModel[20] ms_colModelCutObj;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af38` | — | — | DATA | No |
| `0x332f34` | __cxx_global_array_dtor | — | PARAM | No |
| `0x332f88` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No |
| `0x650218` | UpdateCutsceneObjectBoundingBox | — | DATA | No |
| `0x65081c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | DATA | No |
| `0x64faf8` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | DATA | No |
| `0x4a6848` | CTempColModels::Shutdown | CTempColModels | PARAM | No |
| `0x65c50c` | CTempColModels::Initialise | CTempColModels | PARAM | No |
