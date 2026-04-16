# Global `s_Invalid_attempt_to_read_row_data_00816162`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816162` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 61 74 74 65 6d 70 74 20 74 6f 20 72 65 61 64 20 72 6f 77 20 64 61 74 61 00`

**Decoded Value:** `Invalid attempt to read row data`

### C-like Declaration

```c
// Global Variable: s_Invalid_attempt_to_read_row_data_00816162
// Address:  0x816162
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 61 74 74 65 6d 70 74 20 74 6f 20 72 65 61 64 20 72 6f 77 20 64 61 74 61 00
// Decoded value:   Invalid attempt to read row data

const char* s_Invalid_attempt_to_read_row_data_00816162 = "Invalid attempt to read row data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x394d70` | png_read_row | — | PARAM | No |
