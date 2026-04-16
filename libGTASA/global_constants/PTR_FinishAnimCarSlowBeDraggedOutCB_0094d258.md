# Global `PTR_FinishAnimCarSlowBeDraggedOutCB_0094d258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 38 71 00 00 00 00 00`

**Decoded Value:** `00713830`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarSlowBeDraggedOutCB_0094d258
// Address:  0x94d258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 38 71 00 00 00 00 00
// Decoded value:   00713830

pointer PTR_FinishAnimCarSlowBeDraggedOutCB_0094d258 = 00713830;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7135e8` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | READ | No |
| `0x713730` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x713830` | CTaskSimpleCarSlowBeDraggedOut::FinishAnimCarSlowBeDraggedOutCB | — | — | DATA | No |
