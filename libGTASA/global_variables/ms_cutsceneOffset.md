# Global `ms_cutsceneOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd436b0` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cutsceneOffset
// Address:  0xd436b0
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:161


CVector ms_cutsceneOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f68` | — | — | DATA | No |
| `0x6502e0` | CCutsceneMgr::StartCutscene | CCutsceneMgr | PARAM | No |
| `0x650398` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | DATA | No |
| `0x65045c` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x6503c4` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650448` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650548` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No |
| `0x50ff0c` | CRunningScript::ProcessCommands500To599 | CRunningScript | WRITE | No |
| `0x64e918` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f03c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
| `0x64f038` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
| `0x505530` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
