# Global `ms_wasCutsceneSkipped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8928` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:135

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_wasCutsceneSkipped
// Address:  0xca8928
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:135


bool ms_wasCutsceneSkipped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfe0` | — | — | DATA | No |
| `0x569b50` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x6509d8` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | WRITE | No |
| `0x6508ec` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
| `0x64fca8` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x51eda0` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
