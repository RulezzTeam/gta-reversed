# Global `s_color_map_overflow_(BAD_internal_00816718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816718` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6c 6f 72 20 6d 61 70 20 6f 76 65 72 66 6c 6f 77 20 28 42 41 44 20 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 29 00`

**Decoded Value:** `color map overflow (BAD internal error)`

### C-like Declaration

```c
// Global Variable: s_color_map_overflow_(BAD_internal_00816718
// Address:  0x816718
// Type:     TerminatedCString
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6c 6f 72 20 6d 61 70 20 6f 76 65 72 66 6c 6f 77 20 28 42 41 44 20 69 6e 74 65 72 6e 61 6c 20 65 72 72 6f 72 29 00
// Decoded value:   color map overflow (BAD internal error)

const char* s_color_map_overflow_(BAD_internal_00816718 = "color map overflow (BAD internal error)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3970e8` | png_image_read_colormap | — | PARAM | No |
