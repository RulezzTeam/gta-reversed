# Global `PTR_~OSArray_0094cf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c a9 43 00 00 00 00 00`

**Decoded Value:** `0043a90c`

### C-like Declaration

```c
// Global Variable: PTR_~OSArray_0094cf90
// Address:  0x94cf90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c a9 43 00 00 00 00 00
// Decoded value:   0043a90c

pointer PTR_~OSArray_0094cf90 = 0043a90c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3328e4` | _GLOBAL__sub_I_OALManagement.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43a90c` | OSArray<OALBase_*>::~OSArray | — | — | DATA | No |
