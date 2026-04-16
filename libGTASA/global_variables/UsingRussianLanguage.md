# Global `UsingRussianLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1771` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:251

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UsingRussianLanguage
// Address:  0xde1771
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:251


uchar UsingRussianLanguage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee88` | — | — | DATA | No |
| `0x7cbc94` | CFont::ClearSpecialLanguages | CFont | WRITE | No |
| `0x7cbcec` | CFont::AddJapaneseTexture | CFont | WRITE | No |
| `0x7cbe34` | CFont::AddEFIGSFont | CFont | WRITE | No |
| `0x7cbe80` | CFont::AddRussianTexture | CFont | READ | No |
| `0x7cbe90` | CFont::AddRussianTexture | CFont | WRITE | No |
| `0x7cbee4` | CFont::AddRussianTexture | CFont | WRITE | No |
| `0x7cb518` | GetJIndex | — | READ | No |
| `0x7cb62c` | containsNonAscii | — | READ | No |
| `0x7cb7ac` | GetJapaneseWidth | — | READ | No |
| `0x7cf01c` | FUN_007cf008 | — | READ | No |
| `0x7cecb8` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce1f4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7c8` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9e4` | CFont::PrintChar | CFont | READ | No |
| `0x7cca84` | CFont::PrintChar | CFont | READ | No |
| `0x7cd198` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd390` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0b4` | CFont::GetCharacterSize | CFont | READ | No |
