# Global `s_sRGB_00815b2b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815b2b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 52 47 42 00`

**Decoded Value:** `sRGB`

### C-like Declaration

```c
// Global Variable: s_sRGB_00815b2b
// Address:  0x815b2b
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 52 47 42 00
// Decoded value:   sRGB

const char* s_sRGB_00815b2b = "sRGB";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d4f0` | png_colorspace_set_sRGB | — | PARAM | No |
| `0x38d63c` | png_colorspace_set_sRGB | — | PARAM | No |
