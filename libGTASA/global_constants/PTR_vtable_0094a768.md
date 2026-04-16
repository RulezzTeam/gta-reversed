# Global `PTR_vtable_0094a768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 c0 92 00 00 00 00 00`

**Decoded Value:** `0092c020`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a768
// Address:  0x94a768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 c0 92 00 00 00 00 00
// Decoded value:   0092c020

pointer PTR_vtable_0094a768 = 0092c020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x557914` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x71fc68` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | READ | No |
| `0x5204d4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5571c4` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x765d4c` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x524cf0` | CTaskSimpleCower::Clone | CTaskSimpleCower | READ | No |
| `0x6784a8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c020` | — | — | — | DATA | No |
