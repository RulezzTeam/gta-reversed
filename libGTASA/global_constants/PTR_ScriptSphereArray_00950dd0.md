# Global `PTR_ScriptSphereArray_00950dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950dd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c af af 00 00 00 00 00`

**Decoded Value:** `00afaf3c`

### C-like Declaration

```c
// Global Variable: PTR_ScriptSphereArray_00950dd0
// Address:  0x950dd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c af af 00 00 00 00 00
// Decoded value:   00afaf3c

pointer PTR_ScriptSphereArray_00950dd0 = 00afaf3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x514f88` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514ef4` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2f7c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x516070` | CTheScripts::AddScriptSphere | CTheScripts | READ | No |
| `0x5160d8` | CTheScripts::RemoveScriptSphere | CTheScripts | READ | No |
| `0x5161dc` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x51636c` | CTheScripts::DrawScriptSpheres | CTheScripts | READ | No |
| `0x515ee0` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafaf3c` | — | — | — | DATA | No |
