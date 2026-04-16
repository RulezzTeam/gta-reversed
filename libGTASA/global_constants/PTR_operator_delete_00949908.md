# Global `PTR_operator_delete_00949908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 28 5f 00 00 00 00 00`

**Decoded Value:** `005f2870`

### C-like Declaration

```c
// Global Variable: PTR_operator_delete_00949908
// Address:  0x949908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 28 5f 00 00 00 00 00
// Decoded value:   005f2870

pointer PTR_operator_delete_00949908 = 005f2870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3310b4` | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2870` | CPtrNodeSingleLink::operator_delete | — | — | DATA | No |
