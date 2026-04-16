# Global `s_png_image_write_to_stdio:_incorr_00818174`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818174` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 54 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 69 6d 61 67 65 5f 77 72 69 74 65 5f 74 6f 5f 73 74 64 69 6f 3a 20 69 6e 63 6f 72 72 65 63 74 20 50 4e 47 5f 49 4d 41 47 45 5f 56 45 52 53 49 4f 4e 00`

**Decoded Value:** `png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION`

### C-like Declaration

```c
// Global Variable: s_png_image_write_to_stdio:_incorr_00818174
// Address:  0x818174
// Type:     TerminatedCString
// Size:     54 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 69 6d 61 67 65 5f 77 72 69 74 65 5f 74 6f 5f 73 74 64 69 6f 3a 20 69 6e 63 6f 72 72 65 63 74 20 50 4e 47 5f 49 4d 41 47 45 5f 56 45 52 53 49 4f 4e 00
// Decoded value:   png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION

const char* s_png_image_write_to_stdio:_incorr_00818174 = "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6fd4` | png_image_write_to_stdio | — | PARAM | No |
