# Global `PTR_FinishAnimCarJumpOutCB_0094b5e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 23 71 00 00 00 00 00`

**Decoded Value:** `007123fc`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarJumpOutCB_0094b5e8
// Address:  0x94b5e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 23 71 00 00 00 00 00
// Decoded value:   007123fc

pointer PTR_FinishAnimCarJumpOutCB_0094b5e8 = 007123fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x712258` | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | READ | No |
| `0x7120bc` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7123fc` | CTaskSimpleCarJumpOut::FinishAnimCarJumpOutCB | — | — | DATA | No |
