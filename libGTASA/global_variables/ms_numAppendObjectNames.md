# Global `ms_numAppendObjectNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8938` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:144

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numAppendObjectNames
// Address:  0xca8938
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:144


sdword ms_numAppendObjectNames;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4a0` | — | — | DATA | No |
| `0x56a0dc` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x56a0f8` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x56a110` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x56a128` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x56a138` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | READ | No |
| `0x56a144` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | WRITE | No |
| `0x64f244` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64f28c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | READ | No |
| `0x64f2b0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
