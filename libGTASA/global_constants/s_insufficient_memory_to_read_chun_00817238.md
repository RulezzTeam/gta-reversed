# Global `s_insufficient_memory_to_read_chun_00817238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817238` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 74 6f 20 72 65 61 64 20 63 68 75 6e 6b 00`

**Decoded Value:** `insufficient memory to read chunk`

### C-like Declaration

```c
// Global Variable: s_insufficient_memory_to_read_chun_00817238
// Address:  0x817238
// Type:     TerminatedCString
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 74 6f 20 72 65 61 64 20 63 68 75 6e 6b 00
// Decoded value:   insufficient memory to read chunk

const char* s_insufficient_memory_to_read_chun_00817238 = "insufficient memory to read chunk";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a2238` | png_read_IDAT_data | — | PARAM | No |
| `0x3a0a7c` | png_handle_tEXt | — | PARAM | No |
| `0x3a10c4` | png_handle_iTXt | — | PARAM | No |
