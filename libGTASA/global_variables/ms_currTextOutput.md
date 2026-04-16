# Global `ms_currTextOutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd445a0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_currTextOutput
// Address:  0xd445a0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:149


sdword ms_currTextOutput;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5f0` | — | — | DATA | No |
| `0x650720` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650760` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650780` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650788` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
| `0x64e8f8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
