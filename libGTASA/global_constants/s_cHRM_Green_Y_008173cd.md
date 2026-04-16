# Global `s_cHRM_Green_Y_008173cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8173cd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 47 72 65 65 6e 20 59 00`

**Decoded Value:** `cHRM Green Y`

### C-like Declaration

```c
// Global Variable: s_cHRM_Green_Y_008173cd
// Address:  0x8173cd
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 47 72 65 65 6e 20 59 00
// Decoded value:   cHRM Green Y

const char* s_cHRM_Green_Y_008173cd = "cHRM Green Y";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3138` | png_set_cHRM | — | PARAM | No |
| `0x3a32a4` | png_set_cHRM_XYZ | — | PARAM | No |
