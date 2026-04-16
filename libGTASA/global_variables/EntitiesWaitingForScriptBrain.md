# Global `EntitiesWaitingForScriptBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf7a98` |
| **Type** | `entity_waiting_for_script_brain[150]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2400 bytes |

## Comments

**EOL Comment:** script.h:1024

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: EntitiesWaitingForScriptBrain
// Address:  0xaf7a98
// Type:     entity_waiting_for_script_brain[150]
// Size:     2400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1024


entity_waiting_for_script_brain[150] EntitiesWaitingForScriptBrain;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b898` | — | — | DATA | No |
| `0x67bb30` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x67bba4` | CTheScripts::SaveAfter | CTheScripts | READ | No |
| `0x4f2c64` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f98f0` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f98ec` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | PARAM | No |
| `0x4f9924` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | WRITE | No |
| `0x4f9d98` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f9524` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f9644` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f9680` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | DATA | No |
| `0x4f9560` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | DATA | No |
| `0x4f96c8` | CTheScripts::AddToWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f9700` | CTheScripts::AddToWaitingForScriptBrainArray | CTheScripts | DATA | No |
| `0x4f980c` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x4f9830` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | PARAM | No |
| `0x4f9838` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | WRITE | No |
| `0x67c8e4` | CTheScripts::LoadAfter | CTheScripts | WRITE | No |
