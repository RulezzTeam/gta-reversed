# Global `ScriptEffectSystemArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff638` |
| **Type** | `script_effect_struct[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** script.h:1138

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptEffectSystemArray
// Address:  0xaff638
// Type:     script_effect_struct[32]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1138


script_effect_struct[32] ScriptEffectSystemArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951078` | — | — | DATA | No |
| `0x4f3388` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x519f60` | CTheScripts::RemoveThisPed | CTheScripts | READ | No |
| `0x527ec8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527ef0` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | WRITE | No |
| `0x527e00` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527d60` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527c98` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527bf8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x527b30` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x5266c8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | DATA | No |
| `0x526568` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x526590` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | WRITE | No |
| `0x515f54` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x5252f8` | CTheScripts::AddScriptEffectSystem | CTheScripts | READ | No |
| `0x52531c` | CTheScripts::AddScriptEffectSystem | CTheScripts | WRITE | No |
| `0x525348` | CTheScripts::RemoveScriptEffectSystem | CTheScripts | DATA | No |
