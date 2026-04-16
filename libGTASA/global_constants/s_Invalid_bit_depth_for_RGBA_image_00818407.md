# Global `s_Invalid_bit_depth_for_RGBA_image_00818407`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818407` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 62 69 74 20 64 65 70 74 68 20 66 6f 72 20 52 47 42 41 20 69 6d 61 67 65 00`

**Decoded Value:** `Invalid bit depth for RGBA image`

### C-like Declaration

```c
// Global Variable: s_Invalid_bit_depth_for_RGBA_image_00818407
// Address:  0x818407
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 62 69 74 20 64 65 70 74 68 20 66 6f 72 20 52 47 42 41 20 69 6d 61 67 65 00
// Decoded value:   Invalid bit depth for RGBA image

const char* s_Invalid_bit_depth_for_RGBA_image_00818407 = "Invalid bit depth for RGBA image";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a8fc8` | png_write_IHDR | — | PARAM | No |
