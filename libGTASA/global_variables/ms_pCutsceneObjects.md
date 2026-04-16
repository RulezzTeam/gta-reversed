# Global `ms_pCutsceneObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd436c0` |
| **Type** | `CObject *[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pCutsceneObjects
// Address:  0xd436c0
// Type:     CObject *[50]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:160


CObject *[50] ms_pCutsceneObjects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad90` | — | — | DATA | No |
| `0x60bfd4` | CWorld::Process | CWorld | READ | No |
| `0x6507c4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fb3c` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | DATA | No |
| `0x64fe88` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | DATA | No |
| `0x64fe94` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | DATA | No |
| `0x64fea8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | DATA | No |
| `0x64fec4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | DATA | No |
| `0x64f908` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | DATA | No |
| `0x64f9fc` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | DATA | No |
| `0x64fa00` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | DATA | No |
