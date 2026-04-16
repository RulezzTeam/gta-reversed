# Global `s_png_read_update_info/png_start_r_008160ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8160ee` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 58 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 72 65 61 64 5f 75 70 64 61 74 65 5f 69 6e 66 6f 2f 70 6e 67 5f 73 74 61 72 74 5f 72 65 61 64 5f 69 6d 61 67 65 3a 20 64 75 70 6c 69 63 61 74 65 20 63 61 6c 6c 00`

**Decoded Value:** `png_read_update_info/png_start_read_image: duplicate call`

### C-like Declaration

```c
// Global Variable: s_png_read_update_info/png_start_r_008160ee
// Address:  0x8160ee
// Type:     TerminatedCString
// Size:     58 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 72 65 61 64 5f 75 70 64 61 74 65 5f 69 6e 66 6f 2f 70 6e 67 5f 73 74 61 72 74 5f 72 65 61 64 5f 69 6d 61 67 65 3a 20 64 75 70 6c 69 63 61 74 65 20 63 61 6c 6c 00
// Decoded value:   png_read_update_info/png_start_read_image: duplicate call

const char* s_png_read_update_info/png_start_r_008160ee = "png_read_update_info/png_start_read_image: duplicate call";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x397268` | png_image_read_colormapped | — | PARAM | No |
| `0x3976bc` | png_image_read_direct | — | PARAM | No |
| `0x395798` | png_read_png | — | PARAM | No |
| `0x394980` | png_read_update_info | — | PARAM | No |
