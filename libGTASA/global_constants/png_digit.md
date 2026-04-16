# Global `png_digit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815d0e` |
| **Type** | `char[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** pngerror.c:428

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `30 31 32 33 34 35 36 37 38 39 41 42 43 44 45 46`

**Decoded Value:** `0123456789ABCDEF`

### C-like Declaration

```c
// Global Variable: png_digit
// Address:  0x815d0e
// Type:     char[16]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngerror.c:428

// Raw bytes (hex): 30 31 32 33 34 35 36 37 38 39 41 42 43 44 45 46
// Decoded value:   0123456789ABCDEF

const char* png_digit = "0123456789ABCDEF";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39100c` | png_format_buffer | — | DATA | No |
| `0x391010` | png_format_buffer | — | DATA | No |
| `0x390fb0` | png_format_buffer | — | DATA | No |
| `0x390fb4` | png_format_buffer | — | DATA | No |
| `0x390f4c` | png_format_buffer | — | DATA | No |
| `0x390f50` | png_format_buffer | — | DATA | No |
| `0x390ef0` | png_format_buffer | — | DATA | No |
| `0x390ef4` | png_format_buffer | — | DATA | No |
