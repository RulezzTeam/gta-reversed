# Global `s_Invalid_palette_size,_hIST_alloc_0081747a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81747a` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 70 61 6c 65 74 74 65 20 73 69 7a 65 2c 20 68 49 53 54 20 61 6c 6c 6f 63 61 74 69 6f 6e 20 73 6b 69 70 70 65 64 00`

**Decoded Value:** `Invalid palette size, hIST allocation skipped`

### C-like Declaration

```c
// Global Variable: s_Invalid_palette_size,_hIST_alloc_0081747a
// Address:  0x81747a
// Type:     TerminatedCString
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 70 61 6c 65 74 74 65 20 73 69 7a 65 2c 20 68 49 53 54 20 61 6c 6c 6f 63 61 74 69 6f 6e 20 73 6b 69 70 70 65 64 00
// Decoded value:   Invalid palette size, hIST allocation skipped

const char* s_Invalid_palette_size,_hIST_alloc_0081747a = "Invalid palette size, hIST allocation skipped";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a354c` | png_set_hIST | — | PARAM | No |
