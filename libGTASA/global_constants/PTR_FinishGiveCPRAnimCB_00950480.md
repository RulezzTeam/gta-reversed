# Global `PTR_FinishGiveCPRAnimCB_00950480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 21 72 00 00 00 00 00`

**Decoded Value:** `00722100`

### C-like Declaration

```c
// Global Variable: PTR_FinishGiveCPRAnimCB_00950480
// Address:  0x950480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 21 72 00 00 00 00 00
// Decoded value:   00722100

pointer PTR_FinishGiveCPRAnimCB_00950480 = 00722100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7220e8` | CTaskSimpleGiveCPR::StartAnim | CTaskSimpleGiveCPR | READ | No |
| `0x721fcc` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x722100` | CTaskSimpleGiveCPR::FinishGiveCPRAnimCB | — | — | DATA | No |
