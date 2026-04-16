# Global `PTR_UsingJapaneseLanguage_0094d098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 17 de 00 00 00 00 00`

**Decoded Value:** `00de1770`

### C-like Declaration

```c
// Global Variable: PTR_UsingJapaneseLanguage_0094d098
// Address:  0x94d098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 17 de 00 00 00 00 00
// Decoded value:   00de1770

pointer PTR_UsingJapaneseLanguage_0094d098 = 00de1770;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cb9f8` | ReadMetFile | — | READ | No |
| `0x7cbc80` | CFont::ClearSpecialLanguages | CFont | READ | No |
| `0x7cbcc4` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbe20` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe8c` | CFont::AddRussianTexture | CFont | READ | No |
| `0x7cb4fc` | GetJIndex | — | READ | No |
| `0x7cb608` | containsNonAscii | — | READ | No |
| `0x7cb71c` | IsPunctuation | — | READ | No |
| `0x7cb78c` | GetJapaneseWidth | — | READ | No |
| `0x7cf14c` | CFont::SetEdge | CFont | READ | No |
| `0x7cec9c` | CFont::GetNextSpace | CFont | READ | No |
| `0x7cf000` | CFont::SetFontStyle | CFont | READ | No |
| `0x7ce1d8` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce5b0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce56c` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce2b0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7ac` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9e0` | CFont::PrintChar | CFont | READ | No |
| `0x7cca8c` | CFont::PrintChar | CFont | READ | No |
| `0x7cd188` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd394` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0b0` | CFont::GetCharacterSize | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1770` | — | — | — | DATA | No |
