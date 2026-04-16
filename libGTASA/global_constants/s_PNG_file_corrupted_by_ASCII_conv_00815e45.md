# Global `s_PNG_file_corrupted_by_ASCII_conv_00815e45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815e45` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 4e 47 20 66 69 6c 65 20 63 6f 72 72 75 70 74 65 64 20 62 79 20 41 53 43 49 49 20 63 6f 6e 76 65 72 73 69 6f 6e 00`

**Decoded Value:** `PNG file corrupted by ASCII conversion`

### C-like Declaration

```c
// Global Variable: s_PNG_file_corrupted_by_ASCII_conv_00815e45
// Address:  0x815e45
// Type:     TerminatedCString
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 4e 47 20 66 69 6c 65 20 63 6f 72 72 75 70 74 65 64 20 62 79 20 41 53 43 49 49 20 63 6f 6e 76 65 72 73 69 6f 6e 00
// Decoded value:   PNG file corrupted by ASCII conversion

const char* s_PNG_file_corrupted_by_ASCII_conv_00815e45 = "PNG file corrupted by ASCII conversion";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392e8c` | png_push_read_sig | — | PARAM | No |
| `0x39defc` | png_read_sig | — | PARAM | No |
