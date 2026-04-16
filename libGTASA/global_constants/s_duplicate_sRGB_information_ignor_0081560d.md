# Global `s_duplicate_sRGB_information_ignor_0081560d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81560d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 75 70 6c 69 63 61 74 65 20 73 52 47 42 20 69 6e 66 6f 72 6d 61 74 69 6f 6e 20 69 67 6e 6f 72 65 64 00`

**Decoded Value:** `duplicate sRGB information ignored`

### C-like Declaration

```c
// Global Variable: s_duplicate_sRGB_information_ignor_0081560d
// Address:  0x81560d
// Type:     TerminatedCString
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 75 70 6c 69 63 61 74 65 20 73 52 47 42 20 69 6e 66 6f 72 6d 61 74 69 6f 6e 20 69 67 6e 6f 72 65 64 00
// Decoded value:   duplicate sRGB information ignored

const char* s_duplicate_sRGB_information_ignor_0081560d = "duplicate sRGB information ignored";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d620` | png_colorspace_set_sRGB | — | PARAM | No |
