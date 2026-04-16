# Global `s_png_set_filler_is_invalid_for_lo_00817d5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817d5c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 56 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 73 65 74 5f 66 69 6c 6c 65 72 20 69 73 20 69 6e 76 61 6c 69 64 20 66 6f 72 20 6c 6f 77 20 62 69 74 20 64 65 70 74 68 20 67 72 61 79 20 6f 75 74 70 75 74 00`

**Decoded Value:** `png_set_filler is invalid for low bit depth gray output`

### C-like Declaration

```c
// Global Variable: s_png_set_filler_is_invalid_for_lo_00817d5c
// Address:  0x817d5c
// Type:     TerminatedCString
// Size:     56 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 73 65 74 5f 66 69 6c 6c 65 72 20 69 73 20 69 6e 76 61 6c 69 64 20 66 6f 72 20 6c 6f 77 20 62 69 74 20 64 65 70 74 68 20 67 72 61 79 20 6f 75 74 70 75 74 00
// Decoded value:   png_set_filler is invalid for low bit depth gray output

const char* s_png_set_filler_is_invalid_for_lo_00817d5c = "png_set_filler is invalid for low bit depth gray output";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4fb0` | png_set_filler | — | PARAM | No |
| `0x3a505c` | png_set_add_alpha | — | PARAM | No |
