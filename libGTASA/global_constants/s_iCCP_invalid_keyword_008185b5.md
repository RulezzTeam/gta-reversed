# Global `s_iCCP:_invalid_keyword_008185b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8185b5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 43 43 50 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00`

**Decoded Value:** `iCCP: invalid keyword`

### C-like Declaration

```c
// Global Variable: s_iCCP:_invalid_keyword_008185b5
// Address:  0x8185b5
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 43 43 50 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00
// Decoded value:   iCCP: invalid keyword

const char* s_iCCP:_invalid_keyword_008185b5 = "iCCP: invalid keyword";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3aa004` | png_write_iCCP | — | PARAM | No |
