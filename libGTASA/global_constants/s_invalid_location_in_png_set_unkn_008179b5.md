# Global `s_invalid_location_in_png_set_unkn_008179b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8179b5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 43 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 6c 6f 63 61 74 69 6f 6e 20 69 6e 20 70 6e 67 5f 73 65 74 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 00`

**Decoded Value:** `invalid location in png_set_unknown_chunks`

### C-like Declaration

```c
// Global Variable: s_invalid_location_in_png_set_unkn_008179b5
// Address:  0x8179b5
// Type:     TerminatedCString
// Size:     43 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 6c 6f 63 61 74 69 6f 6e 20 69 6e 20 70 6e 67 5f 73 65 74 5f 75 6e 6b 6e 6f 77 6e 5f 63 68 75 6e 6b 73 00
// Decoded value:   invalid location in png_set_unknown_chunks

const char* s_invalid_location_in_png_set_unkn_008179b5 = "invalid location in png_set_unknown_chunks";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4910` | png_set_unknown_chunk_location | — | PARAM | No |
| `0x3a4888` | png_set_unknown_chunks | — | PARAM | No |
