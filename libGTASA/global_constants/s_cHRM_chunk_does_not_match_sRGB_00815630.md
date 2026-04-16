# Global `s_cHRM_chunk_does_not_match_sRGB_00815630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815630` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 63 68 75 6e 6b 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 73 52 47 42 00`

**Decoded Value:** `cHRM chunk does not match sRGB`

### C-like Declaration

```c
// Global Variable: s_cHRM_chunk_does_not_match_sRGB_00815630
// Address:  0x815630
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 63 68 75 6e 6b 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 73 52 47 42 00
// Decoded value:   cHRM chunk does not match sRGB

const char* s_cHRM_chunk_does_not_match_sRGB_00815630 = "cHRM chunk does not match sRGB";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d530` | png_colorspace_set_sRGB | — | PARAM | No |
