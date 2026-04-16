# Global `s_read_beyond_end_of_data_008164ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8164ea` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `72 65 61 64 20 62 65 79 6f 6e 64 20 65 6e 64 20 6f 66 20 64 61 74 61 00`

**Decoded Value:** `read beyond end of data`

### C-like Declaration

```c
// Global Variable: s_read_beyond_end_of_data_008164ea
// Address:  0x8164ea
// Type:     TerminatedCString
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 72 65 61 64 20 62 65 79 6f 6e 64 20 65 6e 64 20 6f 66 20 64 61 74 61 00
// Decoded value:   read beyond end of data

const char* s_read_beyond_end_of_data_008164ea = "read beyond end of data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x395d8c` | png_image_memory_read | — | PARAM | No |
