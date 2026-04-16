# Global `s_invalid_sRGB_rendering_intent_008155d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8155d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 73 52 47 42 20 72 65 6e 64 65 72 69 6e 67 20 69 6e 74 65 6e 74 00`

**Decoded Value:** `invalid sRGB rendering intent`

### C-like Declaration

```c
// Global Variable: s_invalid_sRGB_rendering_intent_008155d0
// Address:  0x8155d0
// Type:     TerminatedCString
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 73 52 47 42 20 72 65 6e 64 65 72 69 6e 67 20 69 6e 74 65 6e 74 00
// Decoded value:   invalid sRGB rendering intent

const char* s_invalid_sRGB_rendering_intent_008155d0 = "invalid sRGB rendering intent";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d4f4` | png_colorspace_set_sRGB | — | PARAM | No |
