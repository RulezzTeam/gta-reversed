# Global `Size`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc428` |
| **Type** | `CFontSize[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 420 bytes |

## Comments

**EOL Comment:** font.h:233

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Size
// Address:  0xdcc428
// Type:     CFontSize[2]
// Size:     420 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:233


CFontSize[2] Size;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e480` | — | — | DATA | No |
| `0x7ceb84` | CFont::GetStringWidth | CFont | DATA | No |
| `0x7ce8e0` | CFont::GetStringWidth | CFont | PARAM | No |
| `0x7cca54` | CFont::PrintChar | CFont | DATA | No |
| `0x7cd3f8` | CFont::RenderFontBuffer | CFont | DATA | No |
| `0x7cc768` | CFont::LoadFontValues | CFont | DATA | No |
