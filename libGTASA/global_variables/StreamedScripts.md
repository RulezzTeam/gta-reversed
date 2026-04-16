# Global `StreamedScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf6dc0` |
| **Type** | `CStreamedScripts` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3288 bytes |

## Comments

**EOL Comment:** script.h:1022

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StreamedScripts
// Address:  0xaf6dc0
// Type:     CStreamedScripts
// Size:     3288 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1022


CStreamedScripts StreamedScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3d0` | — | — | DATA | No |
| `0x4f375c` | CRunningScript::ShutdownThisScript | CRunningScript | PARAM | No |
| `0x4f2e6c` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x49244c` | CStreaming::RemoveModel | CStreaming | PARAM | No |
| `0x492284` | CStreaming::RemoveModel | CStreaming | PARAM | No |
| `0x4916fc` | CStreaming::ReInit | CStreaming | PARAM | No |
| `0x4f9744` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | PARAM | No |
| `0x657af4` | CStreaming::LoadCdDirectory | CStreaming | PARAM | No |
| `0x6575f8` | CStreaming::Init2 | CStreaming | PARAM | No |
| `0x67eca4` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x506f64` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506f14` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506edc` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506af0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506afc` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506a60` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x506a24` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | PARAM | No |
| `0x67e1a0` | CTheScripts::Save | CTheScripts | PARAM | No |
| `0x495588` | CStreaming::ConvertBufferToObject | CStreaming | PARAM | No |
| `0x505260` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x505220` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
