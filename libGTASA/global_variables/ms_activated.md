# Global `ms_activated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc0a04` |
| **Type** | `bool[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** 2dEffect.h:773

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_activated
// Address:  0xdc0a04
// Type:     bool[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:773


bool[64] ms_activated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a230` | — | — | DATA | No |
| `0x522390` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x7c08c4` | CScripted2dEffects::Init | CScripted2dEffects | WRITE | No |
| `0x7c0aac` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x7c0b7c` | CScripted2dEffects::ReturnScripted2DEffect | CScripted2dEffects | DATA | No |
| `0x4f0530` | FUN_004f0008 | — | DATA | No |
| `0x6f8290` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x6b6a1c` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
| `0x516048` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
