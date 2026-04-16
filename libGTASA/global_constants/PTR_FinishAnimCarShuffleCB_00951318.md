# Global `PTR_FinishAnimCarShuffleCB_00951318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951318` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 00 71 00 00 00 00 00`

**Decoded Value:** `007100e0`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarShuffleCB_00951318
// Address:  0x951318
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 00 71 00 00 00 00 00
// Decoded value:   007100e0

pointer PTR_FinishAnimCarShuffleCB_00951318 = 007100e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x710068` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | READ | No |
| `0x70fff0` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7100e0` | CTaskSimpleCarShuffle::FinishAnimCarShuffleCB | — | — | DATA | No |
