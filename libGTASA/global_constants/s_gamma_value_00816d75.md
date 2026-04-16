# Global `s_gamma_value_00816d75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816d75` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 61 6d 6d 61 20 76 61 6c 75 65 00`

**Decoded Value:** `gamma value`

### C-like Declaration

```c
// Global Variable: s_gamma_value_00816d75
// Address:  0x816d75
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 61 6d 6d 61 20 76 61 6c 75 65 00
// Decoded value:   gamma value

const char* s_gamma_value_00816d75 = "gamma value";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x399fe4` | png_set_gamma | — | PARAM | No |
| `0x3994d4` | png_set_alpha_mode | — | PARAM | No |
