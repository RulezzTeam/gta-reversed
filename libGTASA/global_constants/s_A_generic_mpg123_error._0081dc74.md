# Global `s_A_generic_mpg123_error._0081dc74`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dc74` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 20 67 65 6e 65 72 69 63 20 6d 70 67 31 32 33 20 65 72 72 6f 72 2e 00`

**Decoded Value:** `A generic mpg123 error.`

### C-like Declaration

```c
// Global Variable: s_A_generic_mpg123_error._0081dc74
// Address:  0x81dc74
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 20 67 65 6e 65 72 69 63 20 6d 70 67 31 32 33 20 65 72 72 6f 72 2e 00
// Decoded value:   A generic mpg123 error.

const char* s_A_generic_mpg123_error._0081dc74 = "A generic mpg123 error.";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e15a8` | mpg123_plain_strerror | — | DATA | No |
| `0x3e1648` | mpg123_strerror | — | DATA | No |
