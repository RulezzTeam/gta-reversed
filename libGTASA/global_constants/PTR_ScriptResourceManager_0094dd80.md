# Global `PTR_ScriptResourceManager_0094dd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 66 af 00 00 00 00 00`

**Decoded Value:** `00af66b8`

### C-like Declaration

```c
// Global Variable: PTR_ScriptResourceManager_0094dd80
// Address:  0x94dd80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 66 af 00 00 00 00 00
// Decoded value:   00af66b8

pointer PTR_ScriptResourceManager_0094dd80 = 00af66b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bebc` | CPools::LoadPedPool | CPools | READ | No |
| `0x4f2c40` | CTheScripts::Init | CTheScripts | READ | No |
| `0x5104b0` | CRunningScript::ProcessCommands600To699 | CRunningScript | READ | No |
| `0x65005c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x509cc0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x51004c` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50ffa8` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x50fe1c` | CRunningScript::ProcessCommands500To599 | CRunningScript | READ | No |
| `0x526928` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x67eee4` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e424` | CTheScripts::Save | CTheScripts | READ | No |
| `0x51d8e0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
| `0x51d880` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf66b8` | — | — | — | DATA | No |
