# Global `PTR_png_default_read_data_0094d0f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 8f 39 00 00 00 00 00`

**Decoded Value:** `00398f00`

### C-like Declaration

```c
// Global Variable: PTR_png_default_read_data_0094d0f8
// Address:  0x94d0f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 8f 39 00 00 00 00 00
// Decoded value:   00398f00

pointer PTR_png_default_read_data_0094d0f8 = 00398f00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x398f6c` | png_set_read_fn | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x398f00` | png_default_read_data | — | — | DATA | No |
