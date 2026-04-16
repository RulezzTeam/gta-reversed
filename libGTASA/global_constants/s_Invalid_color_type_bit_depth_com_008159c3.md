# Global `s_Invalid_color_type/bit_depth_com_008159c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8159c3` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 63 6f 6c 6f 72 20 74 79 70 65 2f 62 69 74 20 64 65 70 74 68 20 63 6f 6d 62 69 6e 61 74 69 6f 6e 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Invalid color type/bit depth combination in IHDR`

### C-like Declaration

```c
// Global Variable: s_Invalid_color_type/bit_depth_com_008159c3
// Address:  0x8159c3
// Type:     TerminatedCString
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 63 6f 6c 6f 72 20 74 79 70 65 2f 62 69 74 20 64 65 70 74 68 20 63 6f 6d 62 69 6e 61 74 69 6f 6e 20 69 6e 20 49 48 44 52 00
// Decoded value:   Invalid color type/bit depth combination in IHDR

const char* s_Invalid_color_type/bit_depth_com_008159c3 = "Invalid color type/bit depth combination in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e480` | png_check_IHDR | — | PARAM | No |
