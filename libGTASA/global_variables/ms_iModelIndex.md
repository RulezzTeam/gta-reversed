# Global `ms_iModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd444d4` |
| **Type** | `int32[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 200 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iModelIndex
// Address:  0xd444d4
// Type:     int32[50]
// Size:     200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:147


int32[50] ms_iModelIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a510` | — | — | DATA | No |
| `0x650064` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x65007c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f7cc` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64e964` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f134` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f190` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | DATA | No |
| `0x64f2a4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f2ec` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64f318` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f348` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f334` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f324` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
