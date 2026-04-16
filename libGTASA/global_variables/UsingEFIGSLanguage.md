# Global `UsingEFIGSLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1773` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:253

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UsingEFIGSLanguage
// Address:  0xde1773
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:253


uchar UsingEFIGSLanguage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9519f8` | — | — | DATA | No |
| `0x7cbc9c` | CFont::ClearSpecialLanguages | CFont | WRITE | No |
| `0x7cbcf4` | CFont::AddJapaneseTexture | CFont | WRITE | No |
| `0x7cbe04` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe3c` | CFont::AddEFIGSFont | CFont | WRITE | No |
| `0x7cbeac` | CFont::AddRussianTexture | CFont | WRITE | No |
| `0x47e1c8` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | READ | No |
| `0x47e00c` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | READ | No |
| `0x47d2a8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
| `0x47d3e8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
