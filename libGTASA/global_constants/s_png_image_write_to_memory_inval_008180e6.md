# Global `s_png_image_write_to_memory:_inval_008180e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180e6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 44 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 69 6d 61 67 65 5f 77 72 69 74 65 5f 74 6f 5f 6d 65 6d 6f 72 79 3a 20 69 6e 76 61 6c 69 64 20 61 72 67 75 6d 65 6e 74 00`

**Decoded Value:** `png_image_write_to_memory: invalid argument`

### C-like Declaration

```c
// Global Variable: s_png_image_write_to_memory:_inval_008180e6
// Address:  0x8180e6
// Type:     TerminatedCString
// Size:     44 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 69 6d 61 67 65 5f 77 72 69 74 65 5f 74 6f 5f 6d 65 6d 6f 72 79 3a 20 69 6e 76 61 6c 69 64 20 61 72 67 75 6d 65 6e 74 00
// Decoded value:   png_image_write_to_memory: invalid argument

const char* s_png_image_write_to_memory:_inval_008180e6 = "png_image_write_to_memory: invalid argument";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6d84` | png_image_write_to_memory | — | PARAM | No |
