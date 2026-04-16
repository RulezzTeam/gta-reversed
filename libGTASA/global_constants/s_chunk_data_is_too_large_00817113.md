# Global `s_chunk_data_is_too_large_00817113`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817113` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 68 75 6e 6b 20 64 61 74 61 20 69 73 20 74 6f 6f 20 6c 61 72 67 65 00`

**Decoded Value:** `chunk data is too large`

### C-like Declaration

```c
// Global Variable: s_chunk_data_is_too_large_00817113
// Address:  0x817113
// Type:     TerminatedCString
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 68 75 6e 6b 20 64 61 74 61 20 69 73 20 74 6f 6f 20 6c 61 72 67 65 00
// Decoded value:   chunk data is too large

const char* s_chunk_data_is_too_large_00817113 = "chunk data is too large";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39e254` | png_check_chunk_length | — | PARAM | No |
| `0x39e0fc` | png_read_chunk_header | — | PARAM | No |
