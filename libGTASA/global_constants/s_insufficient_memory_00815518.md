# Global `s_insufficient_memory_00815518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815518` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `insufficient memory`

### C-like Declaration

```c
// Global Variable: s_insufficient_memory_00815518
// Address:  0x815518
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 00
// Decoded value:   insufficient memory

const char* s_insufficient_memory_00815518 = "insufficient memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95be50` | — | — | DATA | No |
| `0x3a0cf8` | png_handle_zTXt | — | PARAM | No |
| `0x3a125c` | png_handle_iTXt | — | PARAM | No |
| `0x3ae3f8` | deflateInit2_ | — | DATA | No |
| `0x9222b8` | — | — | DATA | No |
