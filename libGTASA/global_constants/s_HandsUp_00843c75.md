# Global `s_HandsUp_00843c75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x843c75` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 61 6e 64 73 55 70 00`

**Decoded Value:** `HandsUp`

### C-like Declaration

```c
// Global Variable: s_HandsUp_00843c75
// Address:  0x843c75
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 61 6e 64 73 55 70 00
// Decoded value:   HandsUp

const char* s_HandsUp_00843c75 = "HandsUp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7237b0` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | PARAM | No |
| `0x557a1c` | CEventHandler::ComputePedThreatResponse | CEventHandler | PARAM | No |
| `0x521384` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x557320` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | PARAM | No |
| `0x765bf4` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | PARAM | No |
| `0x5558dc` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | PARAM | No |
| `0x524e08` | CTaskSimpleHandsUp::Clone | CTaskSimpleHandsUp | PARAM | No |
| `0x6784e8` | — | — | PARAM | No |
