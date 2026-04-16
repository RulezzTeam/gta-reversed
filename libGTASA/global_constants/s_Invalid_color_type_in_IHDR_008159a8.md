# Global `s_Invalid_color_type_in_IHDR_008159a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8159a8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 63 6f 6c 6f 72 20 74 79 70 65 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Invalid color type in IHDR`

### C-like Declaration

```c
// Global Variable: s_Invalid_color_type_in_IHDR_008159a8
// Address:  0x8159a8
// Type:     TerminatedCString
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 63 6f 6c 6f 72 20 74 79 70 65 20 69 6e 20 49 48 44 52 00
// Decoded value:   Invalid color type in IHDR

const char* s_Invalid_color_type_in_IHDR_008159a8 = "Invalid color type in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e43c` | png_check_IHDR | — | PARAM | No |
