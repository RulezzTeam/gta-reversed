# Global `ms_animLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8924` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:130

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_animLoaded
// Address:  0xca8924
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:130


bool ms_animLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd48` | — | — | DATA | No |
| `0x569b44` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x64fedc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64fee8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64f53c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
| `0x64f54c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
