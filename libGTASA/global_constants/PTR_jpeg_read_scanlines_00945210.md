# Global `PTR_jpeg_read_scanlines_00945210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c b8 66 00 00 00 00 00`

**Decoded Value:** `0066b88c`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_read_scanlines_00945210
// Address:  0x945210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c b8 66 00 00 00 00 00
// Decoded value:   0066b88c

pointer PTR_jpeg_read_scanlines_00945210 = 0066b88c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3282c4` | jpeg_read_scanlines | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x66b88c` | jpeg_read_scanlines | — | — | DATA | No |
