# Global `AllowMissionReplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d608` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GameState.cpp:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AllowMissionReplay
// Address:  0xe2d608
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GameState.cpp:30


int AllowMissionReplay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951300` | — | — | DATA | No |
| `0x4f3cd8` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3ef0` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3d6c` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3d48` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3d3c` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3d0c` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x5dbc60` | CPad::Update | CPad | READ | No |
| `0x519890` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x4f1fa4` | CRunningScript::CanAllowMissionReplay | CRunningScript | READ | No |
| `0x4680d4` | Menu_LoadSlot | — | READ | No |
| `0x4680f0` | Menu_LoadSlot | — | WRITE | No |
| `0x4683ec` | Menu_NewGame | — | WRITE | No |
| `0x457828` | Menu_DontRetryMission | — | WRITE | No |
| `0x468010` | Menu_RetryMission | — | WRITE | No |
| `0x468054` | Menu_RetryMission | — | READ | No |
| `0x468074` | Menu_RetryMission | — | WRITE | No |
| `0x457658` | MobileMenu::InitForSignedOut | MobileMenu | WRITE | No |
| `0x4f5970` | CRunningScript::ProcessCommands100To199 | CRunningScript | WRITE | No |
| `0x4f5fc4` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5fe0` | CRunningScript::ProcessCommands100To199 | CRunningScript | WRITE | No |
| `0x4f4b80` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
