# Global `s_pCAL:_invalid_keyword_008188a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8188a3` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 43 41 4c 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00`

**Decoded Value:** `pCAL: invalid keyword`

### C-like Declaration

```c
// Global Variable: s_pCAL:_invalid_keyword_008188a3
// Address:  0x8188a3
// Type:     TerminatedCString
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 43 41 4c 3a 20 69 6e 76 61 6c 69 64 20 6b 65 79 77 6f 72 64 00
// Decoded value:   pCAL: invalid keyword

const char* s_pCAL:_invalid_keyword_008188a3 = "pCAL: invalid keyword";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3abce4` | png_write_pCAL | — | PARAM | No |
