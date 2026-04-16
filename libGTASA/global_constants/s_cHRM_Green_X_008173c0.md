# Global `s_cHRM_Green_X_008173c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8173c0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 47 72 65 65 6e 20 58 00`

**Decoded Value:** `cHRM Green X`

### C-like Declaration

```c
// Global Variable: s_cHRM_Green_X_008173c0
// Address:  0x8173c0
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 47 72 65 65 6e 20 58 00
// Decoded value:   cHRM Green X

const char* s_cHRM_Green_X_008173c0 = "cHRM Green X";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3120` | png_set_cHRM | — | PARAM | No |
| `0x3a328c` | png_set_cHRM_XYZ | — | PARAM | No |
