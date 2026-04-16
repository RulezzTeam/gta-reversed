# Global `s_invalid_compression_buffer_size_008178bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8178bb` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 00`

**Decoded Value:** `invalid compression buffer size`

### C-like Declaration

```c
// Global Variable: s_invalid_compression_buffer_size_008178bb
// Address:  0x8178bb
// Type:     TerminatedCString
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 62 75 66 66 65 72 20 73 69 7a 65 00
// Decoded value:   invalid compression buffer size

const char* s_invalid_compression_buffer_size_008178bb = "invalid compression buffer size";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4c8c` | png_set_compression_buffer_size | — | PARAM | No |
