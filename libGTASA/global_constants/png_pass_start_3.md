# Global `png_pass_start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818362` |
| **Type** | `png_byte[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments

**EOL Comment:** pngwutil.c:2013

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 04 00 02 00 01 00`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: png_pass_start
// Address:  0x818362
// Type:     png_byte[7]
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  pngwutil.c:2013

// Raw bytes (hex): 00 04 00 02 00 01 00
// Decoded value:   

png_byte[7] png_pass_start = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ac348` | png_write_finish_row | — | DATA | No |
| `0x3ac454` | png_do_write_interlace | — | DATA | No |
| `0x3ac610` | png_do_write_interlace | — | DATA | No |
| `0x3ac578` | png_do_write_interlace | — | DATA | No |
| `0x3ac4e0` | png_do_write_interlace | — | DATA | No |
