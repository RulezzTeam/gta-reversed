# Global `s_invalid_ICC_profile_color_space_00815766`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815766` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 49 43 43 20 70 72 6f 66 69 6c 65 20 63 6f 6c 6f 72 20 73 70 61 63 65 00`

**Decoded Value:** `invalid ICC profile color space`

### C-like Declaration

```c
// Global Variable: s_invalid_ICC_profile_color_space_00815766
// Address:  0x815766
// Type:     TerminatedCString
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 49 43 43 20 70 72 6f 66 69 6c 65 20 63 6f 6c 6f 72 20 73 70 61 63 65 00
// Decoded value:   invalid ICC profile color space

const char* s_invalid_ICC_profile_color_space_00815766 = "invalid ICC profile color space";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dc5c` | png_icc_check_header | — | PARAM | No |
