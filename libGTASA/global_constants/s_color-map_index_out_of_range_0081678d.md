# Global `s_color-map_index_out_of_range_0081678d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81678d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6c 6f 72 2d 6d 61 70 20 69 6e 64 65 78 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00`

**Decoded Value:** `color-map index out of range`

### C-like Declaration

```c
// Global Variable: s_color-map_index_out_of_range_0081678d
// Address:  0x81678d
// Type:     TerminatedCString
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6c 6f 72 2d 6d 61 70 20 69 6e 64 65 78 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00
// Decoded value:   color-map index out of range

const char* s_color-map_index_out_of_range_0081678d = "color-map index out of range";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3979f0` | png_create_colormap_entry | — | PARAM | No |
