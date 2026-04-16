# Global `ms_cLoadAnimName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43e94` |
| **Type** | `char[50][32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1600 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:143

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cLoadAnimName
// Address:  0xd43e94
// Type:     char[50][32]
// Size:     1600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:143


char[50][32] ms_cLoadAnimName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f48` | — | — | DATA | No |
| `0x64f520` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f84c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64f854` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | PARAM | No |
| `0x64f124` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x64f280` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
