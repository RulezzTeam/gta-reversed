# Global `PTR_RenderFontBuffer_009492f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9492f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 ce 7c 00 00 00 00 00`

**Decoded Value:** `007ccea0`

### C-like Declaration

```c
// Global Variable: PTR_RenderFontBuffer_009492f8
// Address:  0x9492f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 ce 7c 00 00 00 00 00
// Decoded value:   007ccea0

pointer PTR_RenderFontBuffer_009492f8 = 007ccea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330494` | CFont::RenderFontBuffer | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ccea0` | CFont::RenderFontBuffer | — | — | DATA | No |
