# Global `s_Read_palette_index_exceeding_num_0081620b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81620b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 61 64 20 70 61 6c 65 74 74 65 20 69 6e 64 65 78 20 65 78 63 65 65 64 69 6e 67 20 6e 75 6d 5f 70 61 6c 65 74 74 65 00`

**Decoded Value:** `Read palette index exceeding num_palette`

### C-like Declaration

```c
// Global Variable: s_Read_palette_index_exceeding_num_0081620b
// Address:  0x81620b
// Type:     TerminatedCString
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 61 64 20 70 61 6c 65 74 74 65 20 69 6e 64 65 78 20 65 78 63 65 65 64 69 6e 67 20 6e 75 6d 5f 70 61 6c 65 74 74 65 00
// Decoded value:   Read palette index exceeding num_palette

const char* s_Read_palette_index_exceeding_num_0081620b = "Read palette index exceeding num_palette";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x394fa4` | png_read_end | — | PARAM | No |
