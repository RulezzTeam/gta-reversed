# Global `ms_cutsceneAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43688` |
| **Type** | `CAnimBlendAssocGroup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:139

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneAssociations
// Address:  0xd43688
// Type:     CAnimBlendAssocGroup
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:139


CAnimBlendAssocGroup ms_cutsceneAssociations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bda8` | — | — | DATA | No |
| `0x650244` | CCutsceneMgr::SetCutsceneAnimToLoop | CCutsceneMgr | PARAM | No |
| `0x64fb80` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | PARAM | No |
| `0x64fbac` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | PARAM | No |
| `0x64fef0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64f518` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x336920` | _GLOBAL__sub_I_CutsceneMgr_overlay.cpp | — | PARAM | No |
| `0x33693c` | _GLOBAL__sub_I_CutsceneMgr_overlay.cpp | — | PARAM | No |
