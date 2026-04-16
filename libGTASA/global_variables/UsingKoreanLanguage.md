# Global `UsingKoreanLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1772` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:252

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UsingKoreanLanguage
// Address:  0xde1772
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:252


uchar UsingKoreanLanguage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502d8` | — | — | DATA | No |
| `0x7cbc98` | CFont::ClearSpecialLanguages | CFont | WRITE | No |
| `0x7cbcf0` | CFont::AddJapaneseTexture | CFont | WRITE | No |
| `0x7cbe38` | CFont::AddEFIGSFont | CFont | WRITE | No |
| `0x7cbea8` | CFont::AddRussianTexture | CFont | WRITE | No |
| `0x7cb508` | GetJIndex | — | READ | No |
| `0x7cb630` | containsNonAscii | — | READ | No |
| `0x7cb7a0` | GetJapaneseWidth | — | READ | No |
| `0x7ceca8` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce1e4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7b8` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9f8` | CFont::PrintChar | CFont | READ | No |
| `0x7cca80` | CFont::PrintChar | CFont | READ | No |
| `0x7cd19c` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd3a8` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0c8` | CFont::GetCharacterSize | CFont | READ | No |
