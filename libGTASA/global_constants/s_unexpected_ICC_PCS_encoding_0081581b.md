# Global `s_unexpected_ICC_PCS_encoding_0081581b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81581b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 6e 65 78 70 65 63 74 65 64 20 49 43 43 20 50 43 53 20 65 6e 63 6f 64 69 6e 67 00`

**Decoded Value:** `unexpected ICC PCS encoding`

### C-like Declaration

```c
// Global Variable: s_unexpected_ICC_PCS_encoding_0081581b
// Address:  0x81581b
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 6e 65 78 70 65 63 74 65 64 20 49 43 43 20 50 43 53 20 65 6e 63 6f 64 69 6e 67 00
// Decoded value:   unexpected ICC PCS encoding

const char* s_unexpected_ICC_PCS_encoding_0081581b = "unexpected ICC PCS encoding";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dd30` | png_icc_check_header | — | PARAM | No |
