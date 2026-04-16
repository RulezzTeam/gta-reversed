# Global `PTR_ms_effects_0094ede0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ede0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 14 dc 00 00 00 00 00`

**Decoded Value:** `00dc14c8`

### C-like Declaration

```c
// Global Variable: PTR_ms_effects_0094ede0
// Address:  0x94ede0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 14 dc 00 00 00 00 00
// Decoded value:   00dc14c8

pointer PTR_ms_effects_0094ede0 = 00dc14c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4fb23c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x5222e0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x7c0b88` | CScripted2dEffects::ReturnScripted2DEffect | CScripted2dEffects | READ | No |
| `0x7c0bdc` | CScripted2dEffects::GetEffectPairs | CScripted2dEffects | READ | No |
| `0x7c0c1c` | CScripted2dEffects::GetIndex | CScripted2dEffects | READ | No |
| `0x6f8274` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x6f632c` | CTaskComplexUseScriptedAttractor::CreateFirstSubTask | CTaskComplexUseScriptedAttractor | READ | No |
| `0x52633c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6b6a0c` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |
| `0x6f5a00` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | READ | No |
| `0x523308` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc14c8` | — | — | — | DATA | No |
