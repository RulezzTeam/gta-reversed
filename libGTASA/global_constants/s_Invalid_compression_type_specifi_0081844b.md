# Global `s_Invalid_compression_type_specifi_0081844b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81844b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 74 79 70 65 20 73 70 65 63 69 66 69 65 64 00`

**Decoded Value:** `Invalid compression type specified`

### C-like Declaration

```c
// Global Variable: s_Invalid_compression_type_specifi_0081844b
// Address:  0x81844b
// Type:     TerminatedCString
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 74 79 70 65 20 73 70 65 63 69 66 69 65 64 00
// Decoded value:   Invalid compression type specified

const char* s_Invalid_compression_type_specifi_0081844b = "Invalid compression type specified";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a8d6c` | png_write_IHDR | — | PARAM | No |
