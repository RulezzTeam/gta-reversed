# Global `ms_cutsceneLoadStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8920` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:137

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneLoadStatus
// Address:  0xca8920
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:137


sdword ms_cutsceneLoadStatus;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6d0` | — | — | DATA | No |
| `0x569b3c` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x569f78` | CCutsceneMgr::Update | CCutsceneMgr | READ | No |
| `0x650558` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x65087c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x528e24` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x64fd18` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64ff40` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x60740c` | CWorld::ClearForRestart | CWorld | READ | No |
| `0x64f604` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
| `0x64f398` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x4e4704` | CPickup::GiveUsAPickUpObject | CPickup | READ | No |
