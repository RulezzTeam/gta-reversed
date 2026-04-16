# Global `ms_cLoadObjectName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43854` |
| **Type** | `char[50][32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1600 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cLoadObjectName
// Address:  0xd43854
// Type:     char[50][32]
// Size:     1600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:142


char[50][32] ms_cLoadObjectName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be18` | — | — | DATA | No |
| `0x64f524` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f114` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f26c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f2dc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f304` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f344` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
