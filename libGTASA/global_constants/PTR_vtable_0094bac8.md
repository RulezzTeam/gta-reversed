# Global `PTR_vtable_0094bac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 c0 92 00 00 00 00 00`

**Decoded Value:** `0092c090`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bac8
// Address:  0x94bac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 c0 92 00 00 00 00 00
// Decoded value:   0092c090

pointer PTR_vtable_0094bac8 = 0092c090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7237dc` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | READ | No |
| `0x557a48` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x5213b0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x55734c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x765c1c` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x555908` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |
| `0x524e30` | CTaskSimpleHandsUp::Clone | CTaskSimpleHandsUp | READ | No |
| `0x678510` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c090` | — | — | — | DATA | No |
