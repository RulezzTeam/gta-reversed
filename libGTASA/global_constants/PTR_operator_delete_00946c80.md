# Global `PTR_operator_delete_00946c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946c80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 57 69 00 00 00 00 00`

**Decoded Value:** `0069571c`

### C-like Declaration

```c
// Global Variable: PTR_operator_delete_00946c80
// Address:  0x946c80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 57 69 00 00 00 00 00
// Decoded value:   0069571c

pointer PTR_operator_delete_00946c80 = 0069571c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b7a4` | CPed::operator_delete | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69571c` | CPed::operator_delete | — | — | DATA | No |
