# Global `s_Insufficient_memory_for_save_buf_00815ed4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ed4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 66 6f 72 20 73 61 76 65 5f 62 75 66 66 65 72 00`

**Decoded Value:** `Insufficient memory for save_buffer`

### C-like Declaration

```c
// Global Variable: s_Insufficient_memory_for_save_buf_00815ed4
// Address:  0x815ed4
// Type:     TerminatedCString
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 66 6f 72 20 73 61 76 65 5f 62 75 66 66 65 72 00
// Decoded value:   Insufficient memory for save_buffer

const char* s_Insufficient_memory_for_save_buf_00815ed4 = "Insufficient memory for save_buffer";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392d08` | png_push_save_buffer | — | PARAM | No |
