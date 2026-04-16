# Global `PTR_png_zalloc_0094a748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a748` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 b7 38 00 00 00 00 00`

**Decoded Value:** `0038b7a4`

### C-like Declaration

```c
// Global Variable: PTR_png_zalloc_0094a748
// Address:  0x94a748
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 b7 38 00 00 00 00 00
// Decoded value:   0038b7a4

pointer PTR_png_zalloc_0094a748 = 0038b7a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38bafc` | png_create_png_struct | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x38b7a4` | png_zalloc | — | — | DATA | No |
