# Global `PTR_jpeg_natural_order_0094ca80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 ad 85 00 00 00 00 00`

**Decoded Value:** `0085ad40`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_natural_order_0094ca80
// Address:  0x94ca80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 ad 85 00 00 00 00 00
// Decoded value:   0085ad40

pointer PTR_jpeg_natural_order_0094ca80 = 0085ad40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x667e30` | emit_dqt | — | READ | No |
| `0x66ef28` | read_markers | — | READ | No |
| `0x6655e4` | encode_mcu_huff | — | READ | No |
| `0x66d720` | decode_mcu | — | READ | No |
| `0x665028` | encode_mcu_gather | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85ad40` | — | — | — | DATA | No |
