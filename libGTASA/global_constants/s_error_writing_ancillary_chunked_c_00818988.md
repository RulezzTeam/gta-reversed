# Global `s_error_writing_ancillary_chunked_c_00818988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818988` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 72 72 6f 72 20 77 72 69 74 69 6e 67 20 61 6e 63 69 6c 6c 61 72 79 20 63 68 75 6e 6b 65 64 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00`

**Decoded Value:** `error writing ancillary chunked compressed data`

### C-like Declaration

```c
// Global Variable: s_error_writing_ancillary_chunked_c_00818988
// Address:  0x818988
// Type:     TerminatedCString
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 72 72 6f 72 20 77 72 69 74 69 6e 67 20 61 6e 63 69 6c 6c 61 72 79 20 63 68 75 6e 6b 65 64 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00
// Decoded value:   error writing ancillary chunked compressed data

const char* s_error_writing_ancillary_chunked_c_00818988 = "error writing ancillary chunked compressed data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ab4d8` | png_write_zTXt | — | PARAM | No |
| `0x3ab77c` | png_write_iTXt | — | PARAM | No |
| `0x3aa020` | png_write_iCCP | — | PARAM | No |
