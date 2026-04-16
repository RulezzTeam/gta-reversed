# Global `PTR_ms_userLists_0094aa80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0b dc 00 00 00 00 00`

**Decoded Value:** `00dc0bc4`

### C-like Declaration

```c
// Global Variable: PTR_ms_userLists_0094aa80
// Address:  0x94aa80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0b dc 00 00 00 00 00
// Decoded value:   00dc0bc4

pointer PTR_ms_userLists_0094aa80 = 00dc0bc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c08f0` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x7c0aa0` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x6f825c` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | READ | No |
| `0x338600` | _GLOBAL__sub_I_2dEffect.cpp | — | READ | No |
| `0x6b7090` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | READ | No |
| `0x5272dc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6b6a00` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc0bc4` | — | — | — | DATA | No |
