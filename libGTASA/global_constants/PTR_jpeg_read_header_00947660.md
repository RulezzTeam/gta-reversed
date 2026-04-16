# Global `PTR_jpeg_read_header_00947660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c b2 66 00 00 00 00 00`

**Decoded Value:** `0066b29c`

### C-like Declaration

```c
// Global Variable: PTR_jpeg_read_header_00947660
// Address:  0x947660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c b2 66 00 00 00 00 00
// Decoded value:   0066b29c

pointer PTR_jpeg_read_header_00947660 = 0066b29c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cb64` | jpeg_read_header | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x66b29c` | jpeg_read_header | — | — | DATA | No |
