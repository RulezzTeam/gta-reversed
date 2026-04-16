# Global `missionReplaySetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d614` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GameState.cpp:508

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: missionReplaySetting
// Address:  0xe2d614
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GameState.cpp:508


int missionReplaySetting;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0d0` | — | — | DATA | No |
| `0x50d0e4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x50ccd0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x514b38` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x51adc0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | WRITE | No |
| `0x4f1fb0` | CRunningScript::CanAllowMissionReplay | CRunningScript | READ | No |
| `0x4f6014` | FUN_004f6008 | — | READ | No |
| `0x67ef50` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67e4b4` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f5fd4` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f4b90` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4c45c0` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
