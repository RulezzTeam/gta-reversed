# Global `PTR_vtable_0094ad60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 74 93 00 00 00 00 00`

**Decoded Value:** `00937440`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ad60
// Address:  0x94ad60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 74 93 00 00 00 00 00
// Decoded value:   00937440

pointer PTR_vtable_0094ad60 = 00937440;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713864` | CTaskSimpleCarSetPedSlowDraggedOut::CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x7138f4` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x7138b4` | CTaskSimpleCarSetPedSlowDraggedOut::~CTaskSimpleCarSetPedSlowDraggedOut | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |
| `0x713db8` | CTaskComplexCarSlowBeDraggedOut::MakeAbortable | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x713f48` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x714014` | CTaskComplexCarSlowBeDraggedOut::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x716f80` | CTaskSimpleCarSetPedSlowDraggedOut::Clone | CTaskSimpleCarSetPedSlowDraggedOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937440` | — | — | — | DATA | No |
