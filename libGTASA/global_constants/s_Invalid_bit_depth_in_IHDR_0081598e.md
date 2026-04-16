# Global `s_Invalid_bit_depth_in_IHDR_0081598e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81598e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 62 69 74 20 64 65 70 74 68 20 69 6e 20 49 48 44 52 00`

**Decoded Value:** `Invalid bit depth in IHDR`

### C-like Declaration

```c
// Global Variable: s_Invalid_bit_depth_in_IHDR_0081598e
// Address:  0x81598e
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 62 69 74 20 64 65 70 74 68 20 69 6e 20 49 48 44 52 00
// Decoded value:   Invalid bit depth in IHDR

const char* s_Invalid_bit_depth_in_IHDR_0081598e = "Invalid bit depth in IHDR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38e548` | png_check_IHDR | — | PARAM | No |
