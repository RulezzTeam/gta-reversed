# Global `s_iTXt:_invalid_compression_00818818`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818818` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 54 58 74 3a 20 69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 00`

**Decoded Value:** `iTXt: invalid compression`

### C-like Declaration

```c
// Global Variable: s_iTXt:_invalid_compression_00818818
// Address:  0x818818
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 54 58 74 3a 20 69 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 00
// Decoded value:   iTXt: invalid compression

const char* s_iTXt:_invalid_compression_00818818 = "iTXt: invalid compression";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ab864` | png_write_iTXt | — | PARAM | No |
