# Global `ms_numAttachObjectToBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44d34` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numAttachObjectToBones
// Address:  0xd44d34
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:166


sdword ms_numAttachObjectToBones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de38` | — | — | DATA | No |
| `0x64f9d0` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64fa1c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64e928` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64ed18` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64ed3c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
