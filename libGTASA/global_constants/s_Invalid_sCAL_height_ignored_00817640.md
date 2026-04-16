# Global `s_Invalid_sCAL_height_ignored_00817640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x817640` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 73 43 41 4c 20 68 65 69 67 68 74 20 69 67 6e 6f 72 65 64 00`

**Decoded Value:** `Invalid sCAL height ignored`

### C-like Declaration

```c
// Global Variable: s_Invalid_sCAL_height_ignored_00817640
// Address:  0x817640
// Type:     TerminatedCString
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 73 43 41 4c 20 68 65 69 67 68 74 20 69 67 6e 6f 72 65 64 00
// Decoded value:   Invalid sCAL height ignored

const char* s_Invalid_sCAL_height_ignored_00817640 = "Invalid sCAL height ignored";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a3ba0` | png_set_sCAL | — | PARAM | No |
| `0x3a3c6c` | png_set_sCAL_fixed | — | PARAM | No |
