# Global `s_libpng_error:_%s_00815ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ce0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 69 62 70 6e 67 20 65 72 72 6f 72 3a 20 25 73 00`

**Decoded Value:** `libpng error: %s`

### C-like Declaration

```c
// Global Variable: s_libpng_error:_%s_00815ce0
// Address:  0x815ce0
// Type:     string
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 69 62 70 6e 67 20 65 72 72 6f 72 3a 20 25 73 00
// Decoded value:   libpng error: %s

const char* s_libpng_error:_%s_00815ce0 = "libpng error: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x390484` | png_error | — | PARAM | No |
