# Global `s_ASCII_conversion_buffer_too_smal_00815ab7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ab7` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 53 43 49 49 20 63 6f 6e 76 65 72 73 69 6f 6e 20 62 75 66 66 65 72 20 74 6f 6f 20 73 6d 61 6c 6c 00`

**Decoded Value:** `ASCII conversion buffer too small`

### C-like Declaration

```c
// Global Variable: s_ASCII_conversion_buffer_too_smal_00815ab7
// Address:  0x815ab7
// Type:     TerminatedCString
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 53 43 49 49 20 63 6f 6e 76 65 72 73 69 6f 6e 20 62 75 66 66 65 72 20 74 6f 6f 20 73 6d 61 6c 6c 00
// Decoded value:   ASCII conversion buffer too small

const char* s_ASCII_conversion_buffer_too_smal_00815ab7 = "ASCII conversion buffer too small";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38efa4` | png_ascii_from_fixed | — | PARAM | No |
| `0x38ed64` | png_ascii_from_fp | — | PARAM | No |
