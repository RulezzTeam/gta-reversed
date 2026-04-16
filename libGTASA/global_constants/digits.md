# Global `digits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815c6c` |
| **Type** | `char[17]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments

**EOL Comment:** pngerror.c:148

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `30 31 32 33 34 35 36 37 38 39 41 42 43 44 45 46 00`

**Decoded Value:** `0123456789ABCDEF`

### C-like Declaration

```c
// Global Variable: digits
// Address:  0x815c6c
// Type:     char[17]
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngerror.c:148

// Raw bytes (hex): 30 31 32 33 34 35 36 37 38 39 41 42 43 44 45 46 00
// Decoded value:   0123456789ABCDEF

const char* digits = "0123456789ABCDEF";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x390904` | png_warning_parameter_unsigned | — | DATA | No |
| `0x3908f0` | png_warning_parameter_unsigned | — | DATA | No |
| `0x390944` | png_warning_parameter_unsigned | — | DATA | No |
| `0x390ac4` | png_warning_parameter_signed | — | DATA | No |
| `0x390ab0` | png_warning_parameter_signed | — | DATA | No |
| `0x390b04` | png_warning_parameter_signed | — | DATA | No |
| `0x39057c` | png_format_number | — | DATA | No |
| `0x390564` | png_format_number | — | DATA | No |
| `0x3905b4` | png_format_number | — | DATA | No |
