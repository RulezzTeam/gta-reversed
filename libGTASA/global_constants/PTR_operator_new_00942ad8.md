# Global `PTR_operator_new_00942ad8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942ad8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ed 53 00 00 00 00 00`

**Decoded Value:** `0053edf0`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_00942ad8
// Address:  0x942ad8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ed 53 00 00 00 00 00
// Decoded value:   0053edf0

pointer PTR_operator_new_00942ad8 = 0053edf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323454` | FxSystemBP_c::operator_new | FxSystemBP_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53edf0` | FxSystemBP_c::operator_new | — | — | DATA | No |
