# Global `PTR_png_sRGB_table_00951548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 49 81 00 00 00 00 00`

**Decoded Value:** `008149a4`

### C-like Declaration

```c
// Global Variable: PTR_png_sRGB_table_00951548
// Address:  0x951548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 49 81 00 00 00 00 00
// Decoded value:   008149a4

pointer PTR_png_sRGB_table_00951548 = 008149a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3989cc` | png_image_read_background | — | READ | No |
| `0x398274` | decode_gamma | — | READ | No |
| `0x3986e0` | png_image_read_composite | — | READ | No |
| `0x397ad4` | png_create_colormap_entry | — | READ | No |
| `0x396f14` | png_image_read_colormap | — | READ | No |
| `0x396eec` | png_image_read_colormap | — | READ | No |
| `0x396bc8` | png_image_read_colormap | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8149a4` | — | — | — | DATA | No |
