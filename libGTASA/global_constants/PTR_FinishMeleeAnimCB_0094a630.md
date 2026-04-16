# Global `PTR_FinishMeleeAnimCB_0094a630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 a8 6d 00 00 00 00 00`

**Decoded Value:** `006da888`

### C-like Declaration

```c
// Global Variable: PTR_FinishMeleeAnimCB_0094a630
// Address:  0x94a630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 a8 6d 00 00 00 00 00
// Decoded value:   006da888

pointer PTR_FinishMeleeAnimCB_0094a630 = 006da888;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6daa40` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | READ | No |
| `0x6dab90` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | READ | No |
| `0x6dad74` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | READ | No |
| `0x6dadbc` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | READ | No |
| `0x6da4cc` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6da888` | CTaskSimpleFight::FinishMeleeAnimCB | — | — | DATA | No |
