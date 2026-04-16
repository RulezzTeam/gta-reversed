# Global `s_png_set_unknown_chunks_now_expec_00817981`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817981` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 52 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 73 65 74 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 20 6e 6f 77 20 65 78 70 65 63 74 73 20 61 20 76 61 6c 69 64 20 6c 6f 63 61 74 69 6f 6e 00`

**Decoded Value:** `png_set_unknown_chunks now expects a valid location`

### C-like Declaration

```c
// Global Variable: s_png_set_unknown_chunks_now_expec_00817981
// Address:  0x817981
// Type:     TerminatedCString
// Size:     52 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 73 65 74 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 20 6e 6f 77 20 65 78 70 65 63 74 73 20 61 20 76 61 6c 69 64 20 6c 6f 63 61 74 69 6f 6e 00
// Decoded value:   png_set_unknown_chunks now expects a valid location

const char* s_png_set_unknown_chunks_now_expec_00817981 = "png_set_unknown_chunks now expects a valid location";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a48f0` | png_set_unknown_chunk_location | — | PARAM | No |
| `0x3a47b0` | png_set_unknown_chunks | — | PARAM | No |
