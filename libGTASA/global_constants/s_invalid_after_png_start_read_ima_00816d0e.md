# Global `s_invalid_after_png_start_read_ima_00816d0e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816d0e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 59 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 61 66 74 65 72 20 70 6e 67 5f 73 74 61 72 74 5f 72 65 61 64 5f 69 6d 61 67 65 20 6f 72 20 70 6e 67 5f 72 65 61 64 5f 75 70 64 61 74 65 5f 69 6e 66 6f 00`

**Decoded Value:** `invalid after png_start_read_image or png_read_update_info`

### C-like Declaration

```c
// Global Variable: s_invalid_after_png_start_read_ima_00816d0e
// Address:  0x816d0e
// Type:     TerminatedCString
// Size:     59 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 61 66 74 65 72 20 70 6e 67 5f 73 74 61 72 74 5f 72 65 61 64 5f 69 6d 61 67 65 20 6f 72 20 70 6e 67 5f 72 65 61 64 5f 75 70 64 61 74 65 5f 69 6e 66 6f 00
// Decoded value:   invalid after png_start_read_image or png_read_update_info

const char* s_invalid_after_png_start_read_ima_00816d0e = "invalid after png_start_read_image or png_read_update_info";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39a06c` | png_set_palette_to_rgb | — | PARAM | No |
| `0x39a034` | png_set_expand | — | PARAM | No |
| `0x39a09c` | png_set_expand_gray_1_2_4_to_8 | — | PARAM | No |
| `0x39a0d4` | png_set_tRNS_to_alpha | — | PARAM | No |
| `0x39a10c` | png_set_expand_16 | — | PARAM | No |
| `0x39a140` | png_set_gray_to_rgb | — | PARAM | No |
| `0x39a17c` | png_set_rgb_to_gray_fixed | — | PARAM | No |
| `0x399d74` | png_set_gamma_fixed | — | PARAM | No |
| `0x399f20` | png_set_gamma | — | PARAM | No |
| `0x3990ec` | png_set_background_fixed | — | PARAM | No |
| `0x3991bc` | png_set_background | — | PARAM | No |
| `0x39925c` | png_set_strip_16 | — | PARAM | No |
| `0x39922c` | png_set_scale_16 | — | PARAM | No |
| `0x39928c` | png_set_strip_alpha | — | PARAM | No |
| `0x399300` | png_set_alpha_mode_fixed | — | PARAM | No |
| `0x39968c` | png_set_quantize | — | PARAM | No |
