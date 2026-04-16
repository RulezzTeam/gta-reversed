# Global `s_invalid_PNG_color_type_008166e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8166e0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 23 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 50 4e 47 20 63 6f 6c 6f 72 20 74 79 70 65 00`

**Decoded Value:** `invalid PNG color type`

### C-like Declaration

```c
// Global Variable: s_invalid_PNG_color_type_008166e0
// Address:  0x8166e0
// Type:     TerminatedCString
// Size:     23 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 50 4e 47 20 63 6f 6c 6f 72 20 74 79 70 65 00
// Decoded value:   invalid PNG color type

const char* s_invalid_PNG_color_type_008166e0 = "invalid PNG color type";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3970f8` | png_image_read_colormap | — | PARAM | No |
