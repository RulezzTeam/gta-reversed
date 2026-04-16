# Global `s_forcing_save_of_an_unhandled_chu_0081709b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81709b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 76 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 6f 72 63 69 6e 67 20 73 61 76 65 20 6f 66 20 61 6e 20 75 6e 68 61 6e 64 6c 65 64 20 63 68 75 6e 6b 3b 20 70 6c 65 61 73 65 20 63 61 6c 6c 20 70 6e 67 5f 73 65 74 5f 6b 65 65 70 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 00`

**Decoded Value:** `forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks`

### C-like Declaration

```c
// Global Variable: s_forcing_save_of_an_unhandled_chu_0081709b
// Address:  0x81709b
// Type:     TerminatedCString
// Size:     76 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 6f 72 63 69 6e 67 20 73 61 76 65 20 6f 66 20 61 6e 20 75 6e 68 61 6e 64 6c 65 64 20 63 68 75 6e 6b 3b 20 70 6c 65 61 73 65 20 63 61 6c 6c 20 70 6e 67 5f 73 65 74 5f 6b 65 65 70 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 00
// Decoded value:   forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks

const char* s_forcing_save_of_an_unhandled_chu_0081709b = "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a133c` | png_handle_unknown | — | PARAM | No |
