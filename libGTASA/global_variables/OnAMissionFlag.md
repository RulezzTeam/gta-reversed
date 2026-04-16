# Global `OnAMissionFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf83f8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1029

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OnAMissionFlag
// Address:  0xaf83f8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1029


dword OnAMissionFlag;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa28` | — | — | DATA | No |
| `0x4f2dbc` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x519828` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x5198c4` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x67e5f0` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67d9a0` | CTheScripts::Save | CTheScripts | READ | No |
| `0x50e180` | CRunningScript::ProcessCommands300To399 | CRunningScript | WRITE | No |
| `0x4f4160` | CTheScripts::IsPlayerOnAMission | CTheScripts | READ | No |
