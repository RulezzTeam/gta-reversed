# Global `s_unrecognized_ICC_profile_class_008157fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8157fc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 6e 72 65 63 6f 67 6e 69 7a 65 64 20 49 43 43 20 70 72 6f 66 69 6c 65 20 63 6c 61 73 73 00`

**Decoded Value:** `unrecognized ICC profile class`

### C-like Declaration

```c
// Global Variable: s_unrecognized_ICC_profile_class_008157fc
// Address:  0x8157fc
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 6e 72 65 63 6f 67 6e 69 7a 65 64 20 49 43 43 20 70 72 6f 66 69 6c 65 20 63 6c 61 73 73 00
// Decoded value:   unrecognized ICC profile class

const char* s_unrecognized_ICC_profile_class_008157fc = "unrecognized ICC profile class";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dcd4` | png_icc_check_header | — | PARAM | No |
