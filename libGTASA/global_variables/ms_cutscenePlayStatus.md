# Global `ms_cutscenePlayStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd436a8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:136

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutscenePlayStatus
// Address:  0xd436a8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:136


sdword ms_cutscenePlayStatus;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951468` | — | — | DATA | No |
| `0x6502c0` | CCutsceneMgr::StartCutscene | CCutsceneMgr | WRITE | No |
| `0x6505a4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650600` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650610` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
