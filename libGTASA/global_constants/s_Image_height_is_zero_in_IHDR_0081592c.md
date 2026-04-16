# Global `s_Image_height_is_zero_in_IHDR_0081592c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81592c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6d 61 67 65 20 68 65 69 67 68 74 20 69 73 20 7a 65 72 6f 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Image height is zero in IHDR`

### C-like Declaration

```c
// Global Variable: s_Image_height_is_zero_in_IHDR_0081592c
// Address:  0x81592c
// Type:     TerminatedCString
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6d 61 67 65 20 68 65 69 67 68 74 20 69 73 20 7a 65 72 6f 20 69 6e 20 49 48 44 52 00
// Decoded value:   Image height is zero in IHDR

const char* s_Image_height_is_zero_in_IHDR_0081592c = "Image height is zero in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e3d4` | png_check_IHDR | — | PARAM | No |
