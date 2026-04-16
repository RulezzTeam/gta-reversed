# Global `PTR_jpeg_fdct_float_00951b68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 1c 67 00 00 00 00 00`

**Decoded Value:** `00671c68`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_fdct_float_00951b68
// Address:  0x951b68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 1c 67 00 00 00 00 00
// Decoded value:   00671c68

pointer PTR_jpeg_fdct_float_00951b68 = 00671c68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x664358` | jinit_forward_dct | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x671c68` | jpeg_fdct_float | — | — | DATA | No |
