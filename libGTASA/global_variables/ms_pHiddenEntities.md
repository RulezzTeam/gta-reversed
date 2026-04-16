# Global `ms_pHiddenEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44d38` |
| **Type** | `CEntity *[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:154

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pHiddenEntities
// Address:  0xd44d38
// Type:     CEntity *[50]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:154


CEntity *[50] ms_pHiddenEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7e0` | — | — | DATA | No |
| `0x64fda4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fdac` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64fdb4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f71c` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | WRITE | No |
| `0x64f718` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | PARAM | No |
| `0x64f728` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | READ | No |
