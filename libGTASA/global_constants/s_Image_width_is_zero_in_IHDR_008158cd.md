# Global `s_Image_width_is_zero_in_IHDR_008158cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8158cd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6d 61 67 65 20 77 69 64 74 68 20 69 73 20 7a 65 72 6f 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Image width is zero in IHDR`

### C-like Declaration

```c
// Global Variable: s_Image_width_is_zero_in_IHDR_008158cd
// Address:  0x8158cd
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6d 61 67 65 20 77 69 64 74 68 20 69 73 20 7a 65 72 6f 20 69 6e 20 49 48 44 52 00
// Decoded value:   Image width is zero in IHDR

const char* s_Image_width_is_zero_in_IHDR_008158cd = "Image width is zero in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e380` | png_check_IHDR | — | PARAM | No |
