# Global `PTR_SetFontStyle_00941100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 ef 7c 00 00 00 00 00`

**Decoded Value:** `007ceff8`

### C-like Declaration

```c
// Global Variable: PTR_SetFontStyle_00941100
// Address:  0x941100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 ef 7c 00 00 00 00 00
// Decoded value:   007ceff8

pointer PTR_SetFontStyle_00941100 = 007ceff8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3200a4` | CFont::SetFontStyle | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ceff8` | CFont::SetFontStyle | — | — | DATA | No |
