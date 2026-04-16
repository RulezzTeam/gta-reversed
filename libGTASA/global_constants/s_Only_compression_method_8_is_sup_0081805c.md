# Global `s_Only_compression_method_8_is_sup_0081805c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81805c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 6e 6c 79 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 65 74 68 6f 64 20 38 20 69 73 20 73 75 70 70 6f 72 74 65 64 20 62 79 20 50 4e 47 00`

**Decoded Value:** `Only compression method 8 is supported by PNG`

### C-like Declaration

```c
// Global Variable: s_Only_compression_method_8_is_sup_0081805c
// Address:  0x81805c
// Type:     TerminatedCString
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 6e 6c 79 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 6d 65 74 68 6f 64 20 38 20 69 73 20 73 75 70 70 6f 72 74 65 64 20 62 79 20 50 4e 47 00
// Decoded value:   Only compression method 8 is supported by PNG

const char* s_Only_compression_method_8_is_sup_0081805c = "Only compression method 8 is supported by PNG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a69cc` | png_set_compression_method | — | PARAM | No |
| `0x3a6a90` | png_set_text_compression_method | — | PARAM | No |
