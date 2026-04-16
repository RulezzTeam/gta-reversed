# Global `png_pass_inc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818369` |
| **Type** | `png_byte[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments

**EOL Comment:** pngwutil.c:2016

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `08 08 04 04 02 02 01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: png_pass_inc
// Address:  0x818369
// Type:     png_byte[7]
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngwutil.c:2016

// Raw bytes (hex): 08 08 04 04 02 02 01
// Decoded value:   

png_byte[7] png_pass_inc = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ac33c` | png_write_finish_row | — | DATA | No |
| `0x3ac468` | png_do_write_interlace | — | DATA | No |
| `0x3ac66c` | png_do_write_interlace | — | DATA | No |
| `0x3ac624` | png_do_write_interlace | — | DATA | No |
| `0x3ac58c` | png_do_write_interlace | — | DATA | No |
| `0x3ac4f4` | png_do_write_interlace | — | DATA | No |
