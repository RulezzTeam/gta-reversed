# Global `ms_cutsceneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43680` |
| **Type** | `char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:128

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneName
// Address:  0xd43680
// Type:     char[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:128


char[8] ms_cutsceneName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950988` | — | — | DATA | No |
| `0x6505d0` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x650844` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x64fcdc` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64ffb0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64f44c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f51c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f57c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64e788` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64e7b0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64ea14` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
