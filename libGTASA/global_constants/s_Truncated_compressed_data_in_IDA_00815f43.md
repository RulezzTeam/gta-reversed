# Global `s_Truncated_compressed_data_in_IDA_00815f43`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815f43` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 72 75 6e 63 61 74 65 64 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 20 69 6e 20 49 44 41 54 00`

**Decoded Value:** `Truncated compressed data in IDAT`

### C-like Declaration

```c
// Global Variable: s_Truncated_compressed_data_in_IDA_00815f43
// Address:  0x815f43
// Type:     TerminatedCString
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 72 75 6e 63 61 74 65 64 20 63 6f 6d 70 72 65 73 73 65 64 20 64 61 74 61 20 69 6e 20 49 44 41 54 00
// Decoded value:   Truncated compressed data in IDAT

const char* s_Truncated_compressed_data_in_IDA_00815f43 = "Truncated compressed data in IDAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393ab8` | png_process_IDAT_data | — | PARAM | No |
