# Global `PTR_DeleteAnimChokeCB_0094e320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 22 6e 00 00 00 00 00`

**Decoded Value:** `006e2238`

### C-like Declaration

```c
// Global Variable: PTR_DeleteAnimChokeCB_0094e320
// Address:  0x94e320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 22 6e 00 00 00 00 00
// Decoded value:   006e2238

pointer PTR_DeleteAnimChokeCB_0094e320 = 006e2238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e237c` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | READ | No |
| `0x6e23fc` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | READ | No |
| `0x6e2544` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2238` | CTaskSimpleChoking::DeleteAnimChokeCB | — | — | DATA | No |
