# Global `PTR_png_safe_error_0094cef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cef8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 13 39 00 00 00 00 00`

**Decoded Value:** `003913b0`

### C-like Declaration

```c
// Global Variable: PTR_png_safe_error_0094cef8
// Address:  0x94cef8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 13 39 00 00 00 00 00
// Decoded value:   003913b0

pointer PTR_png_safe_error_0094cef8 = 003913b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6dc4` | png_image_write_init | — | READ | No |
| `0x39596c` | png_image_read_init | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3913b0` | png_safe_error | — | — | DATA | No |
