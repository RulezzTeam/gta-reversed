# Global `ScriptSphereArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafaf3c` |
| **Type** | `script_sphere_struct[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 384 bytes |

## Comments

**EOL Comment:** script.h:1052

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptSphereArray
// Address:  0xafaf3c
// Type:     script_sphere_struct[16]
// Size:     384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1052


script_sphere_struct[16] ScriptSphereArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950dd0` | — | — | DATA | No |
| `0x514fb0` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x514fb8` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x514f14` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514f58` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x4f2fa8` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51608c` | CTheScripts::AddScriptSphere | CTheScripts | READ | No |
| `0x5160b0` | CTheScripts::AddScriptSphere | CTheScripts | WRITE | No |
| `0x516100` | CTheScripts::RemoveScriptSphere | CTheScripts | DATA | No |
| `0x516108` | CTheScripts::RemoveScriptSphere | CTheScripts | DATA | No |
| `0x51637c` | CTheScripts::DrawScriptSpheres | CTheScripts | READ | No |
| `0x515f30` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
