# Global `ms_cutsceneTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd436ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:138

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneTimer
// Address:  0xd436ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:138


float ms_cutsceneTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe88` | — | — | DATA | No |
| `0x650a0c` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | WRITE | No |
| `0x65099c` | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | READ | No |
| `0x650aa4` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | WRITE | No |
| `0x650510` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | WRITE | No |
| `0x65064c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x650660` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
| `0x650918` | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | No |
| `0x64f608` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | WRITE | No |
