# Global `PTR_jpeg_write_scanlines_009459f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9459f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 2e 66 00 00 00 00 00`

**Decoded Value:** `00662e60`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_write_scanlines_009459f8
// Address:  0x9459f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 2e 66 00 00 00 00 00
// Decoded value:   00662e60

pointer PTR_jpeg_write_scanlines_009459f8 = 00662e60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329294` | jpeg_write_scanlines | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x662e60` | jpeg_write_scanlines | — | — | DATA | No |
