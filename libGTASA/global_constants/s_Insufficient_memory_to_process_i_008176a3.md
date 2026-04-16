# Global `s_Insufficient_memory_to_process_i_008176a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8176a3` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 42 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 74 6f 20 70 72 6f 63 65 73 73 20 69 43 43 50 20 63 68 75 6e 6b 00`

**Decoded Value:** `Insufficient memory to process iCCP chunk`

### C-like Declaration

```c
// Global Variable: s_Insufficient_memory_to_process_i_008176a3
// Address:  0x8176a3
// Type:     TerminatedCString
// Size:     42 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 73 75 66 66 69 63 69 65 6e 74 20 6d 65 6d 6f 72 79 20 74 6f 20 70 72 6f 63 65 73 73 20 69 43 43 50 20 63 68 75 6e 6b 00
// Decoded value:   Insufficient memory to process iCCP chunk

const char* s_Insufficient_memory_to_process_i_008176a3 = "Insufficient memory to process iCCP chunk";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3fec` | png_set_iCCP | — | PARAM | No |
