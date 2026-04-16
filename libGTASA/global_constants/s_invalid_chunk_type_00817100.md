# Global `s_invalid_chunk_type_00817100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817100` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 63 68 75 6e 6b 20 74 79 70 65 00`

**Decoded Value:** `invalid chunk type`

### C-like Declaration

```c
// Global Variable: s_invalid_chunk_type_00817100
// Address:  0x817100
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 63 68 75 6e 6b 20 74 79 70 65 00
// Decoded value:   invalid chunk type

const char* s_invalid_chunk_type_00817100 = "invalid chunk type";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39e18c` | png_check_chunk_name | — | PARAM | No |
| `0x39e0dc` | png_read_chunk_header | — | PARAM | No |
