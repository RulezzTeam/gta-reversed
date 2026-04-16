# Global `s_Ignoring_invalid_time_value_0081537e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81537e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 67 6e 6f 72 69 6e 67 20 69 6e 76 61 6c 69 64 20 74 69 6d 65 20 76 61 6c 75 65 00`

**Decoded Value:** `Ignoring invalid time value`

### C-like Declaration

```c
// Global Variable: s_Ignoring_invalid_time_value_0081537e
// Address:  0x81537e
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 67 6e 6f 72 69 6e 67 20 69 6e 76 61 6c 69 64 20 74 69 6d 65 20 76 61 6c 75 65 00
// Decoded value:   Ignoring invalid time value

const char* s_Ignoring_invalid_time_value_0081537e = "Ignoring invalid time value";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38c33c` | png_convert_to_rfc1123 | — | PARAM | No |
| `0x3a43e8` | png_set_tIME | — | PARAM | No |
