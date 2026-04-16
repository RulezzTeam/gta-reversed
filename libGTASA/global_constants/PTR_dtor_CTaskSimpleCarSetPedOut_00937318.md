# Global `PTR_~CTaskSimpleCarSetPedOut_00937318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x937318` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `34 26 71 00 00 00 00 00`

**Decoded Value:** `00712634`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarSetPedOut_00937318
// Address:  0x937318
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 34 26 71 00 00 00 00 00
// Decoded value:   00712634

pointer PTR_~CTaskSimpleCarSetPedOut_00937318 = 00712634;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713e98` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | DATA | No |
| `0x71407c` | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | DATA | No |
| `0x7125f4` | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | DATA | No |
| `0x712694` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | DATA | No |
| `0x712654` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | DATA | No |
| `0x711fd0` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | DATA | No |
| `0x7121cc` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | DATA | No |
| `0x711298` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | DATA | No |
| `0x7112cc` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | DATA | No |
| `0x710bb0` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | DATA | No |
| `0x710be8` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | DATA | No |
| `0x716dc8` | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | DATA | No |
| `0x7145c8` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x712634` | CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut | — | — | DATA | No |
