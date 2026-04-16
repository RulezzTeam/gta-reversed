# Global `ScriptCheckpointArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaffd00` |
| **Type** | `script_checkpoint_struct[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 320 bytes |

## Comments

**EOL Comment:** script.h:1142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptCheckpointArray
// Address:  0xaffd00
// Type:     script_checkpoint_struct[20]
// Size:     320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1142


script_checkpoint_struct[20] ScriptCheckpointArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eec8` | — | — | DATA | No |
| `0x4f3554` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x52951c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | DATA | No |
| `0x529468` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529488` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x526124` | CTheScripts::AddScriptCheckpoint | CTheScripts | READ | No |
| `0x526140` | CTheScripts::AddScriptCheckpoint | CTheScripts | WRITE | No |
| `0x526240` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | DATA | No |
| `0x515f54` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
