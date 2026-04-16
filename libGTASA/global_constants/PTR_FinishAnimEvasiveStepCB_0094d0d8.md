# Global `PTR_FinishAnimEvasiveStepCB_0094d0d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 b6 71 00 00 00 00 00`

**Decoded Value:** `0071b6f4`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimEvasiveStepCB_0094d0d8
// Address:  0x94d0d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 b6 71 00 00 00 00 00
// Decoded value:   0071b6f4

pointer PTR_FinishAnimEvasiveStepCB_0094d0d8 = 0071b6f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71b684` | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | READ | No |
| `0x71b6e4` | CTaskSimpleEvasiveStep::StartAnim | CTaskSimpleEvasiveStep | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71b6f4` | CTaskSimpleEvasiveStep::FinishAnimEvasiveStepCB | — | — | DATA | No |
