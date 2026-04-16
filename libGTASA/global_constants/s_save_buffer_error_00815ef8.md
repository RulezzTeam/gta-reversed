# Global `s_save_buffer_error_00815ef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ef8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 61 76 65 5f 62 75 66 66 65 72 20 65 72 72 6f 72 00`

**Decoded Value:** `save_buffer error`

### C-like Declaration

```c
// Global Variable: s_save_buffer_error_00815ef8
// Address:  0x815ef8
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 61 76 65 5f 62 75 66 66 65 72 20 65 72 72 6f 72 00
// Decoded value:   save_buffer error

const char* s_save_buffer_error_00815ef8 = "save_buffer error";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x392d18` | png_push_save_buffer | — | PARAM | No |
