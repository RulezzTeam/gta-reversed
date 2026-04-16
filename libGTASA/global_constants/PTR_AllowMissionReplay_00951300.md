# Global `PTR_AllowMissionReplay_00951300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 d6 e2 00 00 00 00 00`

**Decoded Value:** `00e2d608`

### C-like Declaration

```c
// Global Variable: PTR_AllowMissionReplay_00951300
// Address:  0x951300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 d6 e2 00 00 00 00 00
// Decoded value:   00e2d608

pointer PTR_AllowMissionReplay_00951300 = 00e2d608;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3cd4` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5dbc5c` | CPad::Update | CPad | READ | No |
| `0x51988c` | CRunningScript::DoDeatharrestCheck | CRunningScript | READ | No |
| `0x4f1f9c` | CRunningScript::CanAllowMissionReplay | CRunningScript | READ | No |
| `0x4680c4` | Menu_LoadSlot | — | READ | No |
| `0x4683e8` | Menu_NewGame | — | READ | No |
| `0x457824` | Menu_DontRetryMission | — | READ | No |
| `0x468004` | Menu_RetryMission | — | READ | No |
| `0x457648` | MobileMenu::InitForSignedOut | MobileMenu | READ | No |
| `0x4f6000` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5968` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5fc0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f4b7c` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2d608` | — | — | — | DATA | No |
