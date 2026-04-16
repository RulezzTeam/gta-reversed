# Global `ms_pCutsceneDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8930` |
| **Type** | `CDirectory *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:162

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pCutsceneDir
// Address:  0xca8930
// Type:     CDirectory *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:162


CDirectory * ms_pCutsceneDir;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2a0` | — | — | DATA | No |
| `0x569b74` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x569b94` | CCutsceneMgr::Shutdown | CCutsceneMgr | READ | No |
| `0x569c58` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | READ | No |
| `0x64fcc0` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x64f478` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64f594` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | READ | No |
| `0x64ea3c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
