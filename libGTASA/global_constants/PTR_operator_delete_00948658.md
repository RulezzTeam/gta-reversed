# Global `PTR_operator_delete_00948658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 47 4a 00 00 00 00 00`

**Decoded Value:** `004a47cc`

### C-like Declaration

```c
// Global Variable: PTR_operator_delete_00948658
// Address:  0x948658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 47 4a 00 00 00 00 00
// Decoded value:   004a47cc

pointer PTR_operator_delete_00948658 = 004a47cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eb54` | CColModel::operator_delete | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a47cc` | CColModel::operator_delete | — | — | DATA | No |
