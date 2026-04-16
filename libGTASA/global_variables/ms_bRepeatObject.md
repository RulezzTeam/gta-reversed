# Global `ms_bRepeatObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44d00` |
| **Type** | `bool[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 50 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:140

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bRepeatObject
// Address:  0xd44d00
// Type:     bool[50]
// Size:     50 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:140


bool[50] ms_bRepeatObject;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d218` | — | — | DATA | No |
| `0x64f844` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | READ | No |
| `0x64f138` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f188` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | DATA | No |
