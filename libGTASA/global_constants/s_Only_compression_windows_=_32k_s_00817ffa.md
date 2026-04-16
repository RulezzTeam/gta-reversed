# Global `s_Only_compression_windows_<=_32k_s_00817ffa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817ffa` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 6e 6c 79 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 77 69 6e 64 6f 77 73 20 3c 3d 20 33 32 6b 20 73 75 70 70 6f 72 74 65 64 20 62 79 20 50 4e 47 00`

**Decoded Value:** `Only compression windows <= 32k supported by PNG`

### C-like Declaration

```c
// Global Variable: s_Only_compression_windows_<=_32k_s_00817ffa
// Address:  0x817ffa
// Type:     TerminatedCString
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 6e 6c 79 20 63 6f 6d 70 72 65 73 73 69 6f 6e 20 77 69 6e 64 6f 77 73 20 3c 3d 20 33 32 6b 20 73 75 70 70 6f 72 74 65 64 20 62 79 20 50 4e 47 00
// Decoded value:   Only compression windows <= 32k supported by PNG

const char* s_Only_compression_windows_<=_32k_s_00817ffa = "Only compression windows <= 32k supported by PNG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6968` | png_set_compression_window_bits | — | PARAM | No |
| `0x3a6a2c` | png_set_text_compression_window_bits | — | PARAM | No |
