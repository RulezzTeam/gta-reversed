# Global `s_cHRM_Red_X_008173aa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8173aa` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 52 65 64 20 58 00`

**Decoded Value:** `cHRM Red X`

### C-like Declaration

```c
// Global Variable: s_cHRM_Red_X_008173aa
// Address:  0x8173aa
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 52 65 64 20 58 00
// Decoded value:   cHRM Red X

const char* s_cHRM_Red_X_008173aa = "cHRM Red X";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a30f0` | png_set_cHRM | — | PARAM | No |
| `0x3a322c` | png_set_cHRM_XYZ | — | PARAM | No |
