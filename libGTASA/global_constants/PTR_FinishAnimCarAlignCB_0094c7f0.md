# Global `PTR_FinishAnimCarAlignCB_0094c7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c7f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 e1 70 00 00 00 00 00`

**Decoded Value:** `0070e1b8`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarAlignCB_0094c7f0
// Address:  0x94c7f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 e1 70 00 00 00 00 00
// Decoded value:   0070e1b8

pointer PTR_FinishAnimCarAlignCB_0094c7f0 = 0070e1b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70e158` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | READ | No |
| `0x70df2c` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x70e1b8` | CTaskSimpleCarAlign::FinishAnimCarAlignCB | — | — | DATA | No |
