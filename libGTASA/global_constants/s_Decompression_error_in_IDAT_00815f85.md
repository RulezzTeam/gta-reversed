# Global `s_Decompression_error_in_IDAT_00815f85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815f85` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 65 63 6f 6d 70 72 65 73 73 69 6f 6e 20 65 72 72 6f 72 20 69 6e 20 49 44 41 54 00`

**Decoded Value:** `Decompression error in IDAT`

### C-like Declaration

```c
// Global Variable: s_Decompression_error_in_IDAT_00815f85
// Address:  0x815f85
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 65 63 6f 6d 70 72 65 73 73 69 6f 6e 20 65 72 72 6f 72 20 69 6e 20 49 44 41 54 00
// Decoded value:   Decompression error in IDAT

const char* s_Decompression_error_in_IDAT_00815f85 = "Decompression error in IDAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393b08` | png_process_IDAT_data | — | PARAM | No |
