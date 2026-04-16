# Global `PTR_UsingRussianLanguage_0094ee88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `71 17 de 00 00 00 00 00`

**Decoded Value:** `00de1771`

### C-like Declaration

```c
// Global Variable: PTR_UsingRussianLanguage_0094ee88
// Address:  0x94ee88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 71 17 de 00 00 00 00 00
// Decoded value:   00de1771

pointer PTR_UsingRussianLanguage_0094ee88 = 00de1771;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbc84` | CFont::ClearSpecialLanguages | CFont | READ | No |
| `0x7cbce0` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbe24` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe78` | CFont::AddRussianTexture | CFont | READ | No |
| `0x7cb510` | GetJIndex | — | READ | No |
| `0x7cb624` | containsNonAscii | — | READ | No |
| `0x7cb7a4` | GetJapaneseWidth | — | READ | No |
| `0x7cf014` | FUN_007cf008 | — | READ | No |
| `0x7cecb0` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce1ec` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7c0` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cc9dc` | CFont::PrintChar | CFont | READ | No |
| `0x7cca7c` | CFont::PrintChar | CFont | READ | No |
| `0x7ccf7c` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0ac` | CFont::GetCharacterSize | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1771` | — | — | — | DATA | No |
