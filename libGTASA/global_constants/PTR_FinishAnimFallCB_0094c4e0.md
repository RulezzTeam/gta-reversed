# Global `PTR_FinishAnimFallCB_0094c4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 46 74 00 00 00 00 00`

**Decoded Value:** `007446d8`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimFallCB_0094c4e0
// Address:  0x94c4e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 46 74 00 00 00 00 00
// Decoded value:   007446d8

pointer PTR_FinishAnimFallCB_0094c4e0 = 007446d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x744474` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | READ | No |
| `0x7444d0` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7446d8` | CTaskSimpleFall::FinishAnimFallCB | — | — | DATA | No |
