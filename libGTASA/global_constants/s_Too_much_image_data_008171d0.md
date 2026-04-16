# Global `s_Too_much_image_data_008171d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8171d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 6f 6f 20 6d 75 63 68 20 69 6d 61 67 65 20 64 61 74 61 00`

**Decoded Value:** `Too much image data`

### C-like Declaration

```c
// Global Variable: s_Too_much_image_data_008171d0
// Address:  0x8171d0
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 6f 6f 20 6d 75 63 68 20 69 6d 61 67 65 20 64 61 74 61 00
// Decoded value:   Too much image data

const char* s_Too_much_image_data_008171d0 = "Too much image data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a21cc` | png_read_IDAT_data | — | PARAM | No |
