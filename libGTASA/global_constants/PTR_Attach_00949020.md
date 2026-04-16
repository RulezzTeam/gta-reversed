# Global `PTR_Attach_00949020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 73 63 00 00 00 00 00`

**Decoded Value:** `0063738c`

### C-like Declaration

```c
// Global Variable: PTR_Attach_00949020
// Address:  0x949020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 73 63 00 00 00 00 00
// Decoded value:   0063738c

pointer PTR_Attach_00949020 = 0063738c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fee4` | CMatrix::Attach | CMatrix | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63738c` | CMatrix::Attach | — | — | DATA | No |
