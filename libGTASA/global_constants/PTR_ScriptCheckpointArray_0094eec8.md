# Global `PTR_ScriptCheckpointArray_0094eec8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eec8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 fd af 00 00 00 00 00`

**Decoded Value:** `00affd00`

### C-like Declaration

```c
// Global Variable: PTR_ScriptCheckpointArray_0094eec8
// Address:  0x94eec8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 fd af 00 00 00 00 00
// Decoded value:   00affd00

pointer PTR_ScriptCheckpointArray_0094eec8 = 00affd00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3550` | CTheScripts::Init | CTheScripts | READ | No |
| `0x529510` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529464` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x5006a4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x508ba0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x5260fc` | CTheScripts::AddScriptCheckpoint | CTheScripts | READ | No |
| `0x516234` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x526234` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | READ | No |
| `0x515f3c` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaffd00` | — | — | — | DATA | No |
