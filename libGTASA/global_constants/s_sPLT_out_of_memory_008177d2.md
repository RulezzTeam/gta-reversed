# Global `s_sPLT_out_of_memory_008177d2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8177d2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 50 4c 54 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `sPLT out of memory`

### C-like Declaration

```c
// Global Variable: s_sPLT_out_of_memory_008177d2
// Address:  0x8177d2
// Type:     TerminatedCString
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 50 4c 54 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   sPLT out of memory

const char* s_sPLT_out_of_memory_008177d2 = "sPLT out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a46ac` | png_set_sPLT | — | PARAM | No |
