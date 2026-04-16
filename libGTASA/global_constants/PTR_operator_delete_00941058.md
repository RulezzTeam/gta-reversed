# Global `PTR_operator_delete_00941058`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941058` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 ff 5c 00 00 00 00 00`

**Decoded Value:** `005cff90`

### C-like Declaration

```c
// Global Variable: PTR_operator_delete_00941058
// Address:  0x941058
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 ff 5c 00 00 00 00 00
// Decoded value:   005cff90

pointer PTR_operator_delete_00941058 = 005cff90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ff54` | CEntryInfoNode::operator_delete | CEntryInfoNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cff90` | CEntryInfoNode::operator_delete | — | — | DATA | No |
