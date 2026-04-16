# Global `s_sPLT:_invalid_keyword_008185cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8185cb` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 50 4c 54 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00`

**Decoded Value:** `sPLT: invalid keyword`

### C-like Declaration

```c
// Global Variable: s_sPLT:_invalid_keyword_008185cb
// Address:  0x8185cb
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 50 4c 54 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00
// Decoded value:   sPLT: invalid keyword

const char* s_sPLT:_invalid_keyword_008185cb = "sPLT: invalid keyword";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3aa504` | png_write_sPLT | — | PARAM | No |
