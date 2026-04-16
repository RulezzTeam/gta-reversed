# Global `PTR_vtable_00951610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 73 93 00 00 00 00 00`

**Decoded Value:** `00937308`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951610
// Address:  0x951610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 73 93 00 00 00 00 00
// Decoded value:   00937308

pointer PTR_vtable_00951610 = 00937308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713e8c` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x714070` | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x7125e8` | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | READ | No |
| `0x712684` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | READ | No |
| `0x712644` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | READ | No |
| `0x711fbc` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | READ | No |
| `0x711280` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | READ | No |
| `0x710b98` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | READ | No |
| `0x716dbc` | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | READ | No |
| `0x7145b8` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937308` | — | — | — | DATA | No |
