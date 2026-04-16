# Global `PTR_operator_new_009401f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9401f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 71 53 00 00 00 00 00`

**Decoded Value:** `0053713c`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_009401f0
// Address:  0x9401f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 71 53 00 00 00 00 00
// Decoded value:   0053713c

pointer PTR_operator_new_009401f0 = 0053713c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e284` | FxEmitterBP_c::operator_new | FxEmitterBP_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53713c` | FxEmitterBP_c::operator_new | — | — | DATA | No |
