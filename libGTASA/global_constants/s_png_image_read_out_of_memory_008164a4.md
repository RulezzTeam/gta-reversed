# Global `s_png_image_read:_out_of_memory_008164a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8164a4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 69 6d 61 67 65 5f 72 65 61 64 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00`

**Decoded Value:** `png_image_read: out of memory`

### C-like Declaration

```c
// Global Variable: s_png_image_read:_out_of_memory_008164a4
// Address:  0x8164a4
// Type:     TerminatedCString
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 69 6d 61 67 65 5f 72 65 61 64 3a 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 00
// Decoded value:   png_image_read: out of memory

const char* s_png_image_read:_out_of_memory_008164a4 = "png_image_read: out of memory";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x395a60` | png_image_read_init | — | PARAM | No |
