# Global `PS2Symbol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc321` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:239

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PS2Symbol
// Address:  0xdcc321
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:239


uchar PS2Symbol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba98` | — | — | DATA | No |
| `0x7ce34c` | CFont::ProcessCurrentString | CFont | WRITE | No |
| `0x7ce3ec` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce6a4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce6ac` | CFont::ProcessCurrentString | CFont | WRITE | No |
| `0x7ce334` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce2a0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7cd718` | CFont::ParseToken | CFont | WRITE | No |
| `0x7cd764` | CFont::ParseToken | CFont | WRITE | No |
| `0x7cd74c` | CFont::ParseToken | CFont | WRITE | No |
| `0x7cdca8` | CFont::RenderString | CFont | READ | No |
| `0x7cdcd8` | CFont::RenderString | CFont | WRITE | No |
| `0x7cc9a0` | CFont::PrintChar | CFont | READ | No |
| `0x7cc8d8` | CFont::InitPerFrame | CFont | WRITE | No |
| `0x7cd01c` | CFont::RenderFontBuffer | CFont | WRITE | No |
| `0x7cd064` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd0c8` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd0e4` | CFont::RenderFontBuffer | CFont | WRITE | No |
| `0x7cd138` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd378` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd45c` | CFont::RenderFontBuffer | CFont | WRITE | No |
