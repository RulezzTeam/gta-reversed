# Global `s_unknown_chunk_exceeds_memory_lim_0081725a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81725a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 20 65 78 63 65 65 64 73 20 6d 65 6d 6f 72 79 20 6c 69 6d 69 74 73 00`

**Decoded Value:** `unknown chunk exceeds memory limits`

### C-like Declaration

```c
// Global Variable: s_unknown_chunk_exceeds_memory_lim_0081725a
// Address:  0x81725a
// Type:     TerminatedCString
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 6e 6b 6e 6f 77 6e 20 63 68 75 6e 6b 20 65 78 63 65 65 64 73 20 6d 65 6d 6f 72 79 20 6c 69 6d 69 74 73 00
// Decoded value:   unknown chunk exceeds memory limits

const char* s_unknown_chunk_exceeds_memory_lim_0081725a = "unknown chunk exceeds memory limits";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a1498` | png_cache_unknown_chunk | — | PARAM | No |
