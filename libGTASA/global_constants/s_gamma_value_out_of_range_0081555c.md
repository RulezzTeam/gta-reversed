# Global `s_gamma_value_out_of_range_0081555c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81555c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 61 6d 6d 61 20 76 61 6c 75 65 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00`

**Decoded Value:** `gamma value out of range`

### C-like Declaration

```c
// Global Variable: s_gamma_value_out_of_range_0081555c
// Address:  0x81555c
// Type:     TerminatedCString
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 61 6d 6d 61 20 76 61 6c 75 65 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00
// Decoded value:   gamma value out of range

const char* s_gamma_value_out_of_range_0081555c = "gamma value out of range";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38c5bc` | png_colorspace_set_gamma | — | PARAM | No |
