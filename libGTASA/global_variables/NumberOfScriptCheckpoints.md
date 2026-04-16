# Global `NumberOfScriptCheckpoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaffe40` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1143

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfScriptCheckpoints
// Address:  0xaffe40
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1143


word NumberOfScriptCheckpoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f30` | — | — | DATA | No |
| `0x52aa50` | FUN_0052aa18 | — | READ | No |
| `0x52aa58` | FUN_0052aa18 | — | WRITE | No |
| `0x4f3658` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x529540` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x529548` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x5261e8` | CTheScripts::AddScriptCheckpoint | CTheScripts | READ | No |
| `0x526208` | CTheScripts::AddScriptCheckpoint | CTheScripts | WRITE | No |
| `0x526264` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | READ | No |
| `0x52626c` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | WRITE | No |
