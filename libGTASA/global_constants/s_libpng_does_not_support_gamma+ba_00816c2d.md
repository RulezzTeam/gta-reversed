# Global `s_libpng_does_not_support_gamma+ba_00816c2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816c2d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 69 62 70 6e 67 20 64 6f 65 73 20 6e 6f 74 20 73 75 70 70 6f 72 74 20 67 61 6d 6d 61 2b 62 61 63 6b 67 72 6f 75 6e 64 2b 72 67 62 5f 74 6f 5f 67 72 61 79 00`

**Decoded Value:** `libpng does not support gamma+background+rgb_to_gray`

### C-like Declaration

```c
// Global Variable: s_libpng_does_not_support_gamma+ba_00816c2d
// Address:  0x816c2d
// Type:     TerminatedCString
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 69 62 70 6e 67 20 64 6f 65 73 20 6e 6f 74 20 73 75 70 70 6f 72 74 20 67 61 6d 6d 61 2b 62 61 63 6b 67 72 6f 75 6e 64 2b 72 67 62 5f 74 6f 5f 67 72 61 79 00
// Decoded value:   libpng does not support gamma+background+rgb_to_gray

const char* s_libpng_does_not_support_gamma+ba_00816c2d = "libpng does not support gamma+background+rgb_to_gray";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39a8fc` | png_init_read_transformations | — | PARAM | No |
