# Global `s_PNG_unsigned_integer_out_of_rang_00816da6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816da6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 4e 47 20 75 6e 73 69 67 6e 65 64 20 69 6e 74 65 67 65 72 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00`

**Decoded Value:** `PNG unsigned integer out of range`

### C-like Declaration

```c
// Global Variable: s_PNG_unsigned_integer_out_of_rang_00816da6
// Address:  0x816da6
// Type:     TerminatedCString
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 4e 47 20 75 6e 73 69 67 6e 65 64 20 69 6e 74 65 67 65 72 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00
// Decoded value:   PNG unsigned integer out of range

const char* s_PNG_unsigned_integer_out_of_rang_00816da6 = "PNG unsigned integer out of range";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39e5d8` | png_handle_IHDR | — | PARAM | No |
| `0x39ddfc` | png_get_uint_31 | — | PARAM | No |
| `0x39e0ec` | png_read_chunk_header | — | PARAM | No |
