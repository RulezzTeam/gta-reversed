# Global `s_Invalid_image_height_in_IHDR_00815949`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815949` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 69 6d 61 67 65 20 68 65 69 67 68 74 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Invalid image height in IHDR`

### C-like Declaration

```c
// Global Variable: s_Invalid_image_height_in_IHDR_00815949
// Address:  0x815949
// Type:     TerminatedCString
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 69 6d 61 67 65 20 68 65 69 67 68 74 20 69 6e 20 49 48 44 52 00
// Decoded value:   Invalid image height in IHDR

const char* s_Invalid_image_height_in_IHDR_00815949 = "Invalid image height in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e3c8` | png_check_IHDR | — | PARAM | No |
