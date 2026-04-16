# Global `s_Can't_write_sCAL_(buffer_too_sma_008188b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8188b9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 61 6e 27 74 20 77 72 69 74 65 20 73 43 41 4c 20 28 62 75 66 66 65 72 20 74 6f 6f 20 73 6d 61 6c 6c 29 00`

**Decoded Value:** `Can't write sCAL (buffer too small)`

### C-like Declaration

```c
// Global Variable: s_Can't_write_sCAL_(buffer_too_sma_008188b9
// Address:  0x8188b9
// Type:     TerminatedCString
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 61 6e 27 74 20 77 72 69 74 65 20 73 43 41 4c 20 28 62 75 66 66 65 72 20 74 6f 6f 20 73 6d 61 6c 6c 29 00
// Decoded value:   Can't write sCAL (buffer too small)

const char* s_Can't_write_sCAL_(buffer_too_sma_008188b9 = "Can't write sCAL (buffer too small)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3abd58` | png_write_sCAL_s | — | PARAM | No |
