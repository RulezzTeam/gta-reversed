# Global `s_Can't_set_both_read_data_fn_and_w_0081695d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81695d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 68 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 61 6e 27 74 20 73 65 74 20 62 6f 74 68 20 72 65 61 64 5f 64 61 74 61 5f 66 6e 20 61 6e 64 20 77 72 69 74 65 5f 64 61 74 61 5f 66 6e 20 69 6e 20 74 68 65 20 73 61 6d 65 20 73 74 72 75 63 74 75 72 65 00`

**Decoded Value:** `Can't set both read_data_fn and write_data_fn in the same structure`

### C-like Declaration

```c
// Global Variable: s_Can't_set_both_read_data_fn_and_w_0081695d
// Address:  0x81695d
// Type:     TerminatedCString
// Size:     68 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 61 6e 27 74 20 73 65 74 20 62 6f 74 68 20 72 65 61 64 5f 64 61 74 61 5f 66 6e 20 61 6e 64 20 77 72 69 74 65 5f 64 61 74 61 5f 66 6e 20 69 6e 20 74 68 65 20 73 61 6d 65 20 73 74 72 75 63 74 75 72 65 00
// Decoded value:   Can't set both read_data_fn and write_data_fn in the same structure

const char* s_Can't_set_both_read_data_fn_and_w_0081695d = "Can't set both read_data_fn and write_data_fn in the same structure";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x398f88` | png_set_read_fn | — | PARAM | No |
| `0x3a5a00` | png_set_write_fn | — | PARAM | No |
