# Global `s_Palette_is_NULL_in_indexed_image_00816c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816c80` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 61 6c 65 74 74 65 20 69 73 20 4e 55 4c 4c 20 69 6e 20 69 6e 64 65 78 65 64 20 69 6d 61 67 65 00`

**Decoded Value:** `Palette is NULL in indexed image`

### C-like Declaration

```c
// Global Variable: s_Palette_is_NULL_in_indexed_image_00816c80
// Address:  0x816c80
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 61 6c 65 74 74 65 20 69 73 20 4e 55 4c 4c 20 69 6e 20 69 6e 64 65 78 65 64 20 69 6d 61 67 65 00
// Decoded value:   Palette is NULL in indexed image

const char* s_Palette_is_NULL_in_indexed_image_00816c80 = "Palette is NULL in indexed image";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39b048` | png_read_transform_info | — | PARAM | No |
