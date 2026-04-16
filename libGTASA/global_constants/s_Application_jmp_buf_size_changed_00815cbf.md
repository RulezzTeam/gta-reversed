# Global `s_Application_jmp_buf_size_changed_00815cbf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815cbf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 70 70 6c 69 63 61 74 69 6f 6e 20 6a 6d 70 5f 62 75 66 20 73 69 7a 65 20 63 68 61 6e 67 65 64 00`

**Decoded Value:** `Application jmp_buf size changed`

### C-like Declaration

```c
// Global Variable: s_Application_jmp_buf_size_changed_00815cbf
// Address:  0x815cbf
// Type:     TerminatedCString
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 70 70 6c 69 63 61 74 69 6f 6e 20 6a 6d 70 5f 62 75 66 20 73 69 7a 65 20 63 68 61 6e 67 65 64 00
// Decoded value:   Application jmp_buf size changed

const char* s_Application_jmp_buf_size_changed_00815cbf = "Application jmp_buf size changed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3912a4` | png_set_longjmp_fn | — | PARAM | No |
