# Global `s_gamma_value_does_not_match_libpn_00815b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815b30` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 43 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 61 6d 6d 61 20 76 61 6c 75 65 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 6c 69 62 70 6e 67 20 65 73 74 69 6d 61 74 65 00`

**Decoded Value:** `gamma value does not match libpng estimate`

### C-like Declaration

```c
// Global Variable: s_gamma_value_does_not_match_libpn_00815b30
// Address:  0x815b30
// Type:     TerminatedCString
// Size:     43 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 61 6d 6d 61 20 76 61 6c 75 65 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 6c 69 62 70 6e 67 20 65 73 74 69 6d 61 74 65 00
// Decoded value:   gamma value does not match libpng estimate

const char* s_gamma_value_does_not_match_libpn_00815b30 = "gamma value does not match libpng estimate";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38c678` | png_colorspace_set_gamma | — | PARAM | No |
