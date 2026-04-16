# Global `PTR_png_safe_warning_0094bf68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 14 39 00 00 00 00 00`

**Decoded Value:** `003914a4`

### C-like Declaration

```c
// Global Variable: PTR_png_safe_warning_0094bf68
// Address:  0x94bf68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 14 39 00 00 00 00 00
// Decoded value:   003914a4

pointer PTR_png_safe_warning_0094bf68 = 003914a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6dc8` | png_image_write_init | — | READ | No |
| `0x395970` | png_image_read_init | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3914a4` | png_safe_warning | — | — | DATA | No |
