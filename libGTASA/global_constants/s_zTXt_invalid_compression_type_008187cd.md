# Global `s_zTXt:_invalid_compression_type_008187cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8187cd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `7a 54 58 74 3a 20 69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 74 79 70 65 00`

**Decoded Value:** `zTXt: invalid compression type`

### C-like Declaration

```c
// Global Variable: s_zTXt:_invalid_compression_type_008187cd
// Address:  0x8187cd
// Type:     TerminatedCString
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 7a 54 58 74 3a 20 69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 74 79 70 65 00
// Decoded value:   zTXt: invalid compression type

const char* s_zTXt:_invalid_compression_type_008187cd = "zTXt: invalid compression type";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ab4a8` | png_write_zTXt | — | PARAM | No |
