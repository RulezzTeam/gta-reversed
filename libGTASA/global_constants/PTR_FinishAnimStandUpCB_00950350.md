# Global `PTR_FinishAnimStandUpCB_00950350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950350` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 22 6f 00 00 00 00 00`

**Decoded Value:** `006f221c`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimStandUpCB_00950350
// Address:  0x950350
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 22 6f 00 00 00 00 00
// Decoded value:   006f221c

pointer PTR_FinishAnimStandUpCB_00950350 = 006f221c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f21ac` | CTaskSimpleStandUp::ProcessPed | CTaskSimpleStandUp | READ | No |
| `0x6f2204` | CTaskSimpleStandUp::StartAnim | CTaskSimpleStandUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f221c` | CTaskSimpleStandUp::FinishAnimStandUpCB | — | — | DATA | No |
