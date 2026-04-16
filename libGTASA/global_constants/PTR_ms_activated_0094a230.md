# Global `PTR_ms_activated_0094a230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 0a dc 00 00 00 00 00`

**Decoded Value:** `00dc0a04`

### C-like Declaration

```c
// Global Variable: PTR_ms_activated_0094a230
// Address:  0x94a230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 0a dc 00 00 00 00 00
// Decoded value:   00dc0a04

pointer PTR_ms_activated_0094a230 = 00dc0a04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52238c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x7c08b0` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x7c0aa4` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x7c0b74` | CScripted2dEffects::ReturnScripted2DEffect | CScripted2dEffects | READ | No |
| `0x4f052c` | FUN_004f0008 | — | READ | No |
| `0x6f8270` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x6b6a10` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
| `0x515fc8` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc0a04` | — | — | — | DATA | No |
