# Global `s_Compression_buffer_size_cannot_b_008178db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8178db` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 63 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 20 63 61 6e 6e 6f 74 20 62 65 20 63 68 61 6e 67 65 64 20 62 65 63 61 75 73 65 20 69 74 20 69 73 20 69 6e 20 75 73 65 00`

**Decoded Value:** `Compression buffer size cannot be changed because it is in use`

### C-like Declaration

```c
// Global Variable: s_Compression_buffer_size_cannot_b_008178db
// Address:  0x8178db
// Type:     TerminatedCString
// Size:     63 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 20 63 61 6e 6e 6f 74 20 62 65 20 63 68 61 6e 67 65 64 20 62 65 63 61 75 73 65 20 69 74 20 69 73 20 69 6e 20 75 73 65 00
// Decoded value:   Compression buffer size cannot be changed because it is in use

const char* s_Compression_buffer_size_cannot_b_008178db = "Compression buffer size cannot be changed because it is in use";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4c30` | png_set_compression_buffer_size | — | PARAM | No |
