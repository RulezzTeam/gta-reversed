# Global `PTR_NumberOfScriptCheckpoints_00950f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 fe af 00 00 00 00 00`

**Decoded Value:** `00affe40`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfScriptCheckpoints_00950f30
// Address:  0x950f30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 fe af 00 00 00 00 00
// Decoded value:   00affe40

pointer PTR_NumberOfScriptCheckpoints_00950f30 = 00affe40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52aa44` | FUN_0052aa18 | — | READ | No |
| `0x4f3648` | CTheScripts::Init | CTheScripts | READ | No |
| `0x529538` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5261d8` | CTheScripts::AddScriptCheckpoint | CTheScripts | READ | No |
| `0x52625c` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaffe40` | — | — | — | DATA | No |
