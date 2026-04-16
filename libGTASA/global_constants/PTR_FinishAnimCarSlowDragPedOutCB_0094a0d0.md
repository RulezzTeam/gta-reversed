# Global `PTR_FinishAnimCarSlowDragPedOutCB_0094a0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a0d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 31 71 00 00 00 00 00`

**Decoded Value:** `00713190`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarSlowDragPedOutCB_0094a0d0
// Address:  0x94a0d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 31 71 00 00 00 00 00
// Decoded value:   00713190

pointer PTR_FinishAnimCarSlowDragPedOutCB_0094a0d0 = 00713190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x712e30` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | READ | No |
| `0x713054` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x713190` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | — | — | DATA | No |
