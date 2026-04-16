# Global `s_text_chunk:_out_of_memory_00817756`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817756` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `74 65 78 74 20 63 68 75 6e 6b 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `text chunk: out of memory`

### C-like Declaration

```c
// Global Variable: s_text_chunk:_out_of_memory_00817756
// Address:  0x817756
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 74 65 78 74 20 63 68 75 6e 6b 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   text chunk: out of memory

const char* s_text_chunk:_out_of_memory_00817756 = "text chunk: out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4358` | png_set_text_2 | — | PARAM | No |
