# Global `PTR_~OSArray_0094ce70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 6f 43 00 00 00 00 00`

**Decoded Value:** `00436fc4`

### C-like Declaration

```c
// Global Variable: PTR_~OSArray_0094ce70
// Address:  0x94ce70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 6f 43 00 00 00 00 00
// Decoded value:   00436fc4

pointer PTR_~OSArray_0094ce70 = 00436fc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332834` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x436fc4` | OSArray<char_*>::~OSArray | — | — | DATA | No |
