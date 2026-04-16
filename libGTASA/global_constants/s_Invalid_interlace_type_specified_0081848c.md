# Global `s_Invalid_interlace_type_specified_0081848c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81848c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 69 6e 74 65 72 6c 61 63 65 20 74 79 70 65 20 73 70 65 63 69 66 69 65 64 00`

**Decoded Value:** `Invalid interlace type specified`

### C-like Declaration

```c
// Global Variable: s_Invalid_interlace_type_specified_0081848c
// Address:  0x81848c
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 69 6e 74 65 72 6c 61 63 65 20 74 79 70 65 20 73 70 65 63 69 66 69 65 64 00
// Decoded value:   Invalid interlace type specified

const char* s_Invalid_interlace_type_specified_0081848c = "Invalid interlace type specified";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a8dd0` | png_write_IHDR | — | PARAM | No |
