# Global `PTR_missionReplaySetting_0094d0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 d6 e2 00 00 00 00 00`

**Decoded Value:** `00e2d614`

### C-like Declaration

```c
// Global Variable: PTR_missionReplaySetting_0094d0d0
// Address:  0x94d0d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 d6 e2 00 00 00 00 00
// Decoded value:   00e2d614

pointer PTR_missionReplaySetting_0094d0d0 = 00e2d614;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50d0e0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50ccc4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x514b28` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x51adb8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |
| `0x4f1fa8` | CRunningScript::CanAllowMissionReplay | CRunningScript | READ | No |
| `0x4f6010` | FUN_004f6008 | — | READ | No |
| `0x67ef50` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e4a8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f5fd0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f4b8c` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4c45b0` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2d614` | — | — | — | DATA | No |
