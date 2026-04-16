# Global `s_Memory_allocation_failed_while_p_008175f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8175f6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 47 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 65 6d 6f 72 79 20 61 6c 6c 6f 63 61 74 69 6f 6e 20 66 61 69 6c 65 64 20 77 68 69 6c 65 20 70 72 6f 63 65 73 73 69 6e 67 20 73 43 41 4c 00`

**Decoded Value:** `Memory allocation failed while processing sCAL`

### C-like Declaration

```c
// Global Variable: s_Memory_allocation_failed_while_p_008175f6
// Address:  0x8175f6
// Type:     TerminatedCString
// Size:     47 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 65 6d 6f 72 79 20 61 6c 6c 6f 63 61 74 69 6f 6e 20 66 61 69 6c 65 64 20 77 68 69 6c 65 20 70 72 6f 63 65 73 73 69 6e 67 20 73 43 41 4c 00
// Decoded value:   Memory allocation failed while processing sCAL

const char* s_Memory_allocation_failed_while_p_008175f6 = "Memory allocation failed while processing sCAL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3ab0` | png_set_sCAL_s | — | PARAM | No |
| `0x3a3a98` | png_set_sCAL_s | — | PARAM | No |
