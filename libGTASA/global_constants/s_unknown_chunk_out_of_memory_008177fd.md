# Global `s_unknown_chunk:_out_of_memory_008177fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8177fd` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 29 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `unknown chunk: out of memory`

### C-like Declaration

```c
// Global Variable: s_unknown_chunk:_out_of_memory_008177fd
// Address:  0x8177fd
// Type:     TerminatedCString
// Size:     29 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   unknown chunk: out of memory

const char* s_unknown_chunk:_out_of_memory_008177fd = "unknown chunk: out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4830` | png_set_unknown_chunks | — | PARAM | No |
