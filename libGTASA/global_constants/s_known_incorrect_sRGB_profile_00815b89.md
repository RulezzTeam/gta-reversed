# Global `s_known_incorrect_sRGB_profile_00815b89`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815b89` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6b 6e 6f 77 6e 20 69 6e 63 6f 72 72 65 63 74 20 73 52 47 42 20 70 72 6f 66 69 6c 65 00`

**Decoded Value:** `known incorrect sRGB profile`

### C-like Declaration

```c
// Global Variable: s_known_incorrect_sRGB_profile_00815b89
// Address:  0x815b89
// Type:     TerminatedCString
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6b 6e 6f 77 6e 20 69 6e 63 6f 72 72 65 63 74 20 73 52 47 42 20 70 72 6f 66 69 6c 65 00
// Decoded value:   known incorrect sRGB profile

const char* s_known_incorrect_sRGB_profile_00815b89 = "known incorrect sRGB profile";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38dfa8` | png_icc_set_sRGB | — | PARAM | No |
