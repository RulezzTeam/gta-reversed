# Global `s_cHRM_Blue_Y_008173e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8173e6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 42 6c 75 65 20 59 00`

**Decoded Value:** `cHRM Blue Y`

### C-like Declaration

```c
// Global Variable: s_cHRM_Blue_Y_008173e6
// Address:  0x8173e6
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 42 6c 75 65 20 59 00
// Decoded value:   cHRM Blue Y

const char* s_cHRM_Blue_Y_008173e6 = "cHRM Blue Y";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3168` | png_set_cHRM | — | PARAM | No |
| `0x3a32ec` | png_set_cHRM_XYZ | — | PARAM | No |
