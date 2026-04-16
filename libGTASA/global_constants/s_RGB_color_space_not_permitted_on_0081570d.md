# Global `s_RGB_color_space_not_permitted_on_0081570d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81570d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 47 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 47 42 20 63 6f 6c 6f 72 20 73 70 61 63 65 20 6e 6f 74 20 70 65 72 6d 69 74 74 65 64 20 6f 6e 20 67 72 61 79 73 63 61 6c 65 20 50 4e 47 00`

**Decoded Value:** `RGB color space not permitted on grayscale PNG`

### C-like Declaration

```c
// Global Variable: s_RGB_color_space_not_permitted_on_0081570d
// Address:  0x81570d
// Type:     TerminatedCString
// Size:     47 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 47 42 20 63 6f 6c 6f 72 20 73 70 61 63 65 20 6e 6f 74 20 70 65 72 6d 69 74 74 65 64 20 6f 6e 20 67 72 61 79 73 63 61 6c 65 20 50 4e 47 00
// Decoded value:   RGB color space not permitted on grayscale PNG

const char* s_RGB_color_space_not_permitted_on_0081570d = "RGB color space not permitted on grayscale PNG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dbe8` | png_icc_check_header | — | PARAM | No |
