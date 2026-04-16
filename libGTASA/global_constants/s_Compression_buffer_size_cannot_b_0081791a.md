# Global `s_Compression_buffer_size_cannot_b_0081791a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81791a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 50 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 20 63 61 6e 6e 6f 74 20 62 65 20 72 65 64 75 63 65 64 20 62 65 6c 6f 77 20 36 00`

**Decoded Value:** `Compression buffer size cannot be reduced below 6`

### C-like Declaration

```c
// Global Variable: s_Compression_buffer_size_cannot_b_0081791a
// Address:  0x81791a
// Type:     TerminatedCString
// Size:     50 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 20 63 61 6e 6e 6f 74 20 62 65 20 72 65 64 75 63 65 64 20 62 65 6c 6f 77 20 36 00
// Decoded value:   Compression buffer size cannot be reduced below 6

const char* s_Compression_buffer_size_cannot_b_0081791a = "Compression buffer size cannot be reduced below 6";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4c54` | png_set_compression_buffer_size | — | PARAM | No |
