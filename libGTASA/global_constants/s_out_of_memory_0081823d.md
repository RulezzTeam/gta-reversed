# Global `s_out_of_memory_0081823d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81823d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `out of memory`

### C-like Declaration

```c
// Global Variable: s_out_of_memory_0081823d
// Address:  0x81823d
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   out of memory

const char* s_out_of_memory_0081823d = "out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a0a8c` | png_handle_tEXt | — | PARAM | No |
| `0x3a0c34` | png_handle_zTXt | — | PARAM | No |
| `0x3a10e0` | png_handle_iTXt | — | PARAM | No |
| `0x3a03d4` | png_handle_pCAL | — | PARAM | No |
| `0x3a0728` | png_handle_sCAL | — | PARAM | No |
| `0x39fe58` | png_handle_eXIf | — | PARAM | No |
| `0x39f790` | png_handle_sPLT | — | PARAM | No |
