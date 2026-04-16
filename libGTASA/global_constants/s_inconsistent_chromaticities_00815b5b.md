# Global `s_inconsistent_chromaticities_00815b5b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815b5b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 63 6f 6e 73 69 73 74 65 6e 74 20 63 68 72 6f 6d 61 74 69 63 69 74 69 65 73 00`

**Decoded Value:** `inconsistent chromaticities`

### C-like Declaration

```c
// Global Variable: s_inconsistent_chromaticities_00815b5b
// Address:  0x815b5b
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 63 6f 6e 73 69 73 74 65 6e 74 20 63 68 72 6f 6d 61 74 69 63 69 74 69 65 73 00
// Decoded value:   inconsistent chromaticities

const char* s_inconsistent_chromaticities_00815b5b = "inconsistent chromaticities";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38d48c` | png_colorspace_set_endpoints | — | PARAM | No |
| `0x38c8c8` | png_colorspace_set_chromaticities | — | PARAM | No |
