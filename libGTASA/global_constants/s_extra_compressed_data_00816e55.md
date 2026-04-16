# Global `s_extra_compressed_data_00816e55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816e55` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 78 74 72 61 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00`

**Decoded Value:** `extra compressed data`

### C-like Declaration

```c
// Global Variable: s_extra_compressed_data_00816e55
// Address:  0x816e55
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 78 74 72 61 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00
// Decoded value:   extra compressed data

const char* s_extra_compressed_data_00816e55 = "extra compressed data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a0f28` | png_decompress_chunk | — | PARAM | No |
| `0x39f2a4` | png_handle_iCCP | — | PARAM | No |
