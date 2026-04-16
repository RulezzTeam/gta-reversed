# Global `ms_iNumHiddenEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44ec8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iNumHiddenEntities
// Address:  0xd44ec8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:155


sdword ms_iNumHiddenEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e598` | — | — | DATA | No |
| `0x64fd8c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fdc4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fde0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f668` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64f66c` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | WRITE | No |
| `0x64f714` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64f724` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
| `0x64f740` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | WRITE | No |
| `0x64e92c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64ed84` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64eda8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64edb4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
