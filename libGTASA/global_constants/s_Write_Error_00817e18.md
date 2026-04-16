# Global `s_Write_Error_00817e18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817e18` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `57 72 69 74 65 20 45 72 72 6f 72 00`

**Decoded Value:** `Write Error`

### C-like Declaration

```c
// Global Variable: s_Write_Error_00817e18
// Address:  0x817e18
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 57 72 69 74 65 20 45 72 72 6f 72 00
// Decoded value:   Write Error

const char* s_Write_Error_00817e18 = "Write Error";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a5998` | png_default_write_data | — | PARAM | No |
