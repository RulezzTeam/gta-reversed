# Global `s_png_read_image:_invalid_transfor_008168a1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8168a1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6e 67 5f 72 65 61 64 5f 69 6d 61 67 65 3a 20 69 6e 76 61 6c 69 64 20 74 72 61 6e 73 66 6f 72 6d 61 74 69 6f 6e 73 00`

**Decoded Value:** `png_read_image: invalid transformations`

### C-like Declaration

```c
// Global Variable: s_png_read_image:_invalid_transfor_008168a1
// Address:  0x8168a1
// Type:     TerminatedCString
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6e 67 5f 72 65 61 64 5f 69 6d 61 67 65 3a 20 69 6e 76 61 6c 69 64 20 74 72 61 6e 73 66 6f 72 6d 61 74 69 6f 6e 73 00
// Decoded value:   png_read_image: invalid transformations

const char* s_png_read_image:_invalid_transfor_008168a1 = "png_read_image: invalid transformations";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39797c` | png_image_read_direct | — | PARAM | No |
