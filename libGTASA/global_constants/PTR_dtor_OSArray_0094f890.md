# Global `PTR_~OSArray_0094f890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 68 43 00 00 00 00 00`

**Decoded Value:** `00436860`

### C-like Declaration

```c
// Global Variable: PTR_~OSArray_0094f890
// Address:  0x94f890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 68 43 00 00 00 00 00
// Decoded value:   00436860

pointer PTR_~OSArray_0094f890 = 00436860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3325e0` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x436860` | OSArray<ZIPFile_*>::~OSArray | — | — | DATA | No |
