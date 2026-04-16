# Global `PTR_vtable_00951b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 18 93 00 00 00 00 00`

**Decoded Value:** `00931840`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951b08
// Address:  0x951b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 18 93 00 00 00 00 00
// Decoded value:   00931840

pointer PTR_vtable_00951b08 = 00931840;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68cec4` | CTaskSimpleAbseil::Clone | CTaskSimpleAbseil | READ | No |
| `0x724100` | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | READ | No |
| `0x724190` | CTaskComplexUseSwatRope::CreateFirstSubTask | CTaskComplexUseSwatRope | READ | No |
| `0x678734` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931840` | — | — | — | DATA | No |
