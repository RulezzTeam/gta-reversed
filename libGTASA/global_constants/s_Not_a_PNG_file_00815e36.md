# Global `s_Not_a_PNG_file_00815e36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815e36` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 20 61 20 50 4e 47 20 66 69 6c 65 00`

**Decoded Value:** `Not a PNG file`

### C-like Declaration

```c
// Global Variable: s_Not_a_PNG_file_00815e36
// Address:  0x815e36
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 20 61 20 50 4e 47 20 66 69 6c 65 00
// Decoded value:   Not a PNG file

const char* s_Not_a_PNG_file_00815e36 = "Not a PNG file";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392e9c` | png_push_read_sig | — | PARAM | No |
| `0x39df0c` | png_read_sig | — | PARAM | No |
