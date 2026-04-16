# Global `s_iTXt:_uncompressed_text_too_long_00818832`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818832` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 54 58 74 3a 20 75 6e 63 6f 6d 70 72 65 73 73 65 64 20 74 65 78 74 20 74 6f 6f 20 6c 6f 6e 67 00`

**Decoded Value:** `iTXt: uncompressed text too long`

### C-like Declaration

```c
// Global Variable: s_iTXt:_uncompressed_text_too_long_00818832
// Address:  0x818832
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 54 58 74 3a 20 75 6e 63 6f 6d 70 72 65 73 73 65 64 20 74 65 78 74 20 74 6f 6f 20 6c 6f 6e 67 00
// Decoded value:   iTXt: uncompressed text too long

const char* s_iTXt:_uncompressed_text_too_long_00818832 = "iTXt: uncompressed text too long";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ab884` | png_write_iTXt | — | PARAM | No |
