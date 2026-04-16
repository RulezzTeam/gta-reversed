# Global `s_Invalid_sCAL_width_ignored_00817625`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817625` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 73 43 41 4c 20 77 69 64 74 68 20 69 67 6e 6f 72 65 64 00`

**Decoded Value:** `Invalid sCAL width ignored`

### C-like Declaration

```c
// Global Variable: s_Invalid_sCAL_width_ignored_00817625
// Address:  0x817625
// Type:     TerminatedCString
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 73 43 41 4c 20 77 69 64 74 68 20 69 67 6e 6f 72 65 64 00
// Decoded value:   Invalid sCAL width ignored

const char* s_Invalid_sCAL_width_ignored_00817625 = "Invalid sCAL width ignored";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3b94` | png_set_sCAL | — | PARAM | No |
| `0x3a3c60` | png_set_sCAL_fixed | — | PARAM | No |
