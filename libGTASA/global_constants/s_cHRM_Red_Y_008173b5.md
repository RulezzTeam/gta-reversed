# Global `s_cHRM_Red_Y_008173b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8173b5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 48 52 4d 20 52 65 64 20 59 00`

**Decoded Value:** `cHRM Red Y`

### C-like Declaration

```c
// Global Variable: s_cHRM_Red_Y_008173b5
// Address:  0x8173b5
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 48 52 4d 20 52 65 64 20 59 00
// Decoded value:   cHRM Red Y

const char* s_cHRM_Red_Y_008173b5 = "cHRM Red Y";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3108` | png_set_cHRM | — | PARAM | No |
| `0x3a325c` | png_set_cHRM_XYZ | — | PARAM | No |
