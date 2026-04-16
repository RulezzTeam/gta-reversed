# Global `ms_numUncompressedCutsceneAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44aa4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numUncompressedCutsceneAnims
// Address:  0xd44aa4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:164


sdword ms_numUncompressedCutsceneAnims;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4f8` | — | — | DATA | No |
| `0x569be0` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | READ | No |
| `0x569bf0` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | READ | No |
| `0x569bfc` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | WRITE | No |
| `0x64ff14` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x64e904` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
