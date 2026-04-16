# Global `PTR_UsingKoreanLanguage_009502d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `72 17 de 00 00 00 00 00`

**Decoded Value:** `00de1772`

### C-like Declaration

```c
// Global Variable: PTR_UsingKoreanLanguage_009502d8
// Address:  0x9502d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 72 17 de 00 00 00 00 00
// Decoded value:   00de1772

pointer PTR_UsingKoreanLanguage_009502d8 = 00de1772;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbc88` | CFont::ClearSpecialLanguages | CFont | READ | No |
| `0x7cbce4` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbe28` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe9c` | CFont::AddRussianTexture | CFont | READ | No |
| `0x7cb500` | GetJIndex | — | READ | No |
| `0x7cb628` | containsNonAscii | — | READ | No |
| `0x7cb794` | GetJapaneseWidth | — | READ | No |
| `0x7ceca0` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce1dc` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7b0` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9f0` | CFont::PrintChar | CFont | READ | No |
| `0x7cca78` | CFont::PrintChar | CFont | READ | No |
| `0x7cd194` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd3a0` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0c0` | CFont::GetCharacterSize | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1772` | — | — | — | DATA | No |
