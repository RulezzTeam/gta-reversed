# Global `PTR_FinishAnimDieCB_0094a680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 01 6f 00 00 00 00 00`

**Decoded Value:** `006f01ac`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimDieCB_0094a680
// Address:  0x94a680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 01 6f 00 00 00 00 00
// Decoded value:   006f01ac

pointer PTR_FinishAnimDieCB_0094a680 = 006f01ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f0148` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f01ac` | CTaskSimpleDie::FinishAnimDieCB | — | — | DATA | No |
