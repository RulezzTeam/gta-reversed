# Global `s_png_write_info_was_never_called_b_00817f2a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817f2a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 77 72 69 74 65 5f 69 6e 66 6f 20 77 61 73 20 6e 65 76 65 72 20 63 61 6c 6c 65 64 20 62 65 66 6f 72 65 20 70 6e 67 5f 77 72 69 74 65 5f 72 6f 77 00`

**Decoded Value:** `png_write_info was never called before png_write_row`

### C-like Declaration

```c
// Global Variable: s_png_write_info_was_never_called_b_00817f2a
// Address:  0x817f2a
// Type:     TerminatedCString
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 77 72 69 74 65 5f 69 6e 66 6f 20 77 61 73 20 6e 65 76 65 72 20 63 61 6c 6c 65 64 20 62 65 66 6f 72 65 20 70 6e 67 5f 77 72 69 74 65 5f 72 6f 77 00
// Decoded value:   png_write_info was never called before png_write_row

const char* s_png_write_info_was_never_called_b_00817f2a = "png_write_info was never called before png_write_row";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a65c0` | png_write_row | — | PARAM | No |
