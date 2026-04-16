# Global `ms_numCutsceneObjs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd436bc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numCutsceneObjs
// Address:  0xd436bc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:159


sdword ms_numCutsceneObjs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950398` | — | — | DATA | No |
| `0x650368` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650794` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x65080c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fb34` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | READ | No |
| `0x64fb44` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | WRITE | No |
| `0x64fe68` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fe78` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64fe90` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fea4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64febc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fec8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64fed8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f8fc` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
