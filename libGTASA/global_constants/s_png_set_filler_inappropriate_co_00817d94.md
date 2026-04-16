# Global `s_png_set_filler:_inappropriate_co_00817d94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817d94` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 41 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 73 65 74 5f 66 69 6c 6c 65 72 3a 20 69 6e 61 70 70 72 6f 70 72 69 61 74 65 20 63 6f 6c 6f 72 20 74 79 70 65 00`

**Decoded Value:** `png_set_filler: inappropriate color type`

### C-like Declaration

```c
// Global Variable: s_png_set_filler:_inappropriate_co_00817d94
// Address:  0x817d94
// Type:     TerminatedCString
// Size:     41 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 73 65 74 5f 66 69 6c 6c 65 72 3a 20 69 6e 61 70 70 72 6f 70 72 69 61 74 65 20 63 6f 6c 6f 72 20 74 79 70 65 00
// Decoded value:   png_set_filler: inappropriate color type

const char* s_png_set_filler:_inappropriate_co_00817d94 = "png_set_filler: inappropriate color type";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a4fa4` | png_set_filler | — | PARAM | No |
| `0x3a5050` | png_set_add_alpha | — | PARAM | No |
