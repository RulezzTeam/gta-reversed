# Global `PTR_FinishAnimHitHeadCB_0094b5b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 b4 71 00 00 00 00 00`

**Decoded Value:** `0071b470`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimHitHeadCB_0094b5b8
// Address:  0x94b5b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 b4 71 00 00 00 00 00
// Decoded value:   0071b470

pointer PTR_FinishAnimHitHeadCB_0094b5b8 = 0071b470;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71b408` | CTaskSimpleHitHead::ProcessPed | CTaskSimpleHitHead | READ | No |
| `0x71b458` | CTaskSimpleHitHead::StartAnim | CTaskSimpleHitHead | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71b470` | CTaskSimpleHitHead::FinishAnimHitHeadCB | — | — | DATA | No |
