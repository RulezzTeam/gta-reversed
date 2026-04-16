# Global `s_Image_width_exceeds_user_limit_i_00815905`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815905` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6d 61 67 65 20 77 69 64 74 68 20 65 78 63 65 65 64 73 20 75 73 65 72 20 6c 69 6d 69 74 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Image width exceeds user limit in IHDR`

### C-like Declaration

```c
// Global Variable: s_Image_width_exceeds_user_limit_i_00815905
// Address:  0x815905
// Type:     TerminatedCString
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6d 61 67 65 20 77 69 64 74 68 20 65 78 63 65 65 64 73 20 75 73 65 72 20 6c 69 6d 69 74 20 69 6e 20 49 48 44 52 00
// Decoded value:   Image width exceeds user limit in IHDR

const char* s_Image_width_exceeds_user_limit_i_00815905 = "Image width exceeds user limit in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e3ac` | png_check_IHDR | — | PARAM | No |
