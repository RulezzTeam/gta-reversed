# Global `s_rgb_color-map:_too_few_entries_0081669e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81669e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `72 67 62 20 63 6f 6c 6f 72 2d 6d 61 70 3a 20 74 6f 6f 20 66 65 77 20 65 6e 74 72 69 65 73 00`

**Decoded Value:** `rgb color-map: too few entries`

### C-like Declaration

```c
// Global Variable: s_rgb_color-map:_too_few_entries_0081669e
// Address:  0x81669e
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 72 67 62 20 63 6f 6c 6f 72 2d 6d 61 70 3a 20 74 6f 6f 20 66 65 77 20 65 6e 74 72 69 65 73 00
// Decoded value:   rgb color-map: too few entries

const char* s_rgb_color-map:_too_few_entries_0081669e = "rgb color-map: too few entries";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3971b8` | png_image_read_colormap | — | PARAM | No |
