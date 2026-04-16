# Global `PTR_operator_new_00947fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947fb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 8c 76 00 00 00 00 00`

**Decoded Value:** `00768c08`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_00947fb8
// Address:  0x947fb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 8c 76 00 00 00 00 00
// Decoded value:   00768c08

pointer PTR_operator_new_00947fb8 = 00768c08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32de14` | CTaskAllocator::operator_new | CTaskAllocator | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x768c08` | CTaskAllocator::operator_new | — | — | DATA | No |
