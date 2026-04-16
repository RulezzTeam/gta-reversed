# Global `s_Read_Error_00816952`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816952` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 61 64 20 45 72 72 6f 72 00`

**Decoded Value:** `Read Error`

### C-like Declaration

```c
// Global Variable: s_Read_Error_00816952
// Address:  0x816952
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 61 64 20 45 72 72 6f 72 00
// Decoded value:   Read Error

const char* s_Read_Error_00816952 = "Read Error";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x398f48` | png_default_read_data | — | PARAM | No |
