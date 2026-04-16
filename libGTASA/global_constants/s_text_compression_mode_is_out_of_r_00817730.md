# Global `s_text_compression_mode_is_out_of_r_00817730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817730` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 38 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `74 65 78 74 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 6f 64 65 20 69 73 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00`

**Decoded Value:** `text compression mode is out of range`

### C-like Declaration

```c
// Global Variable: s_text_compression_mode_is_out_of_r_00817730
// Address:  0x817730
// Type:     TerminatedCString
// Size:     38 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 74 65 78 74 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 6f 64 65 20 69 73 20 6f 75 74 20 6f 66 20 72 61 6e 67 65 00
// Decoded value:   text compression mode is out of range

const char* s_text_compression_mode_is_out_of_r_00817730 = "text compression mode is out of range";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a415c` | png_set_text_2 | — | PARAM | No |
