# Global `ScriptResourceManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf66b8` |
| **Type** | `CScriptResourceManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1800 bytes |

## Comments

**EOL Comment:** script.h:1020

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptResourceManager
// Address:  0xaf66b8
// Type:     CScriptResourceManager
// Size:     1800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1020


CScriptResourceManager ScriptResourceManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd80` | — | — | DATA | No |
| `0x67bf2c` | CPools::LoadPedPool | CPools | PARAM | No |
| `0x4f2c40` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x5104b0` | CRunningScript::ProcessCommands600To699 | CRunningScript | PARAM | No |
| `0x65006c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x509cc0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x51004c` | CRunningScript::ProcessCommands500To599 | CRunningScript | PARAM | No |
| `0x50ffa8` | CRunningScript::ProcessCommands500To599 | CRunningScript | PARAM | No |
| `0x50fe1c` | CRunningScript::ProcessCommands500To599 | CRunningScript | PARAM | No |
| `0x526928` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x67eee4` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67e424` | CTheScripts::Save | CTheScripts | PARAM | No |
| `0x51d8e0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x51d880` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
