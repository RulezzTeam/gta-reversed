# Global `s_Extra_compressed_data_008171ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8171ba` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 78 74 72 61 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00`

**Decoded Value:** `Extra compressed data`

### C-like Declaration

```c
// Global Variable: s_Extra_compressed_data_008171ba
// Address:  0x8171ba
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 78 74 72 61 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 00
// Decoded value:   Extra compressed data

const char* s_Extra_compressed_data_008171ba = "Extra compressed data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a21b4` | png_read_IDAT_data | — | PARAM | No |
