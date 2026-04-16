# Global `PTR_operator_new_00942840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 57 69 00 00 00 00 00`

**Decoded Value:** `0069576c`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_00942840
// Address:  0x942840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 57 69 00 00 00 00 00
// Decoded value:   0069576c

pointer PTR_operator_new_00942840 = 0069576c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322f24` | CPed::operator_new | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69576c` | CPed::operator_new | — | — | DATA | No |
