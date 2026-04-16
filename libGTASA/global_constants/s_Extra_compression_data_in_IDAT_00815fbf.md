# Global `s_Extra_compression_data_in_IDAT_00815fbf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815fbf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 78 74 72 61 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 64 61 74 61 20 69 6e 20 49 44 41 54 00`

**Decoded Value:** `Extra compression data in IDAT`

### C-like Declaration

```c
// Global Variable: s_Extra_compression_data_in_IDAT_00815fbf
// Address:  0x815fbf
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 78 74 72 61 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 64 61 74 61 20 69 6e 20 49 44 41 54 00
// Decoded value:   Extra compression data in IDAT

const char* s_Extra_compression_data_in_IDAT_00815fbf = "Extra compression data in IDAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x393a50` | png_process_IDAT_data | — | PARAM | No |
