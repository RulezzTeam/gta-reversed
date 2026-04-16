# Global `s_Out_of_memory_00815d99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815d99` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `Out of memory`

### C-like Declaration

```c
// Global Variable: s_Out_of_memory_00815d99
// Address:  0x815d99
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   Out of memory

const char* s_Out_of_memory_00815d99 = "Out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3929f8` | png_malloc_warn | — | PARAM | No |
| `0x3927a4` | png_calloc | — | PARAM | No |
| `0x3927f8` | png_malloc | — | PARAM | No |
