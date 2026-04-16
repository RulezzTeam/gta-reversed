# Global `UsingJapaneseLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1770` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:250

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UsingJapaneseLanguage
// Address:  0xde1770
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:250


uchar UsingJapaneseLanguage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d098` | — | — | DATA | No |
| `0x7cbabc` | ReadMetFile | — | READ | No |
| `0x7cbc90` | CFont::ClearSpecialLanguages | CFont | WRITE | No |
| `0x7cbcc8` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbcd0` | CFont::AddJapaneseTexture | CFont | WRITE | No |
| `0x7cbd00` | CFont::AddJapaneseTexture | CFont | WRITE | No |
| `0x7cbe30` | CFont::AddEFIGSFont | CFont | WRITE | No |
| `0x7cbea4` | CFont::AddRussianTexture | CFont | WRITE | No |
| `0x7cb504` | GetJIndex | — | READ | No |
| `0x7cb60c` | containsNonAscii | — | READ | No |
| `0x7cb720` | IsPunctuation | — | READ | No |
| `0x7cb798` | GetJapaneseWidth | — | READ | No |
| `0x7cf158` | CFont::SetEdge | CFont | READ | No |
| `0x7ceca4` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce1e0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce5b4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce574` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce2b4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7b4` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9e8` | CFont::PrintChar | CFont | READ | No |
| `0x7cca94` | CFont::PrintChar | CFont | READ | No |
| `0x7cd190` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd39c` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0b8` | CFont::GetCharacterSize | CFont | READ | No |
