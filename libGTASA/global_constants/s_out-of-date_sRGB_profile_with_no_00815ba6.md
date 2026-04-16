# Global `s_out-of-date_sRGB_profile_with_no_00815ba6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ba6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 43 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6f 75 74 2d 6f 66 2d 64 61 74 65 20 73 52 47 42 20 70 72 6f 66 69 6c 65 20 77 69 74 68 20 6e 6f 20 73 69 67 6e 61 74 75 72 65 00`

**Decoded Value:** `out-of-date sRGB profile with no signature`

### C-like Declaration

```c
// Global Variable: s_out-of-date_sRGB_profile_with_no_00815ba6
// Address:  0x815ba6
// Type:     TerminatedCString
// Size:     43 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6f 75 74 2d 6f 66 2d 64 61 74 65 20 73 52 47 42 20 70 72 6f 66 69 6c 65 20 77 69 74 68 20 6e 6f 20 73 69 67 6e 61 74 75 72 65 00
// Decoded value:   out-of-date sRGB profile with no signature

const char* s_out-of-date_sRGB_profile_with_no_00815ba6 = "out-of-date sRGB profile with no signature";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dfec` | png_icc_set_sRGB | — | PARAM | No |
