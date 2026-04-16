# Global `PTR_UsingEFIGSLanguage_009519f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `73 17 de 00 00 00 00 00`

**Decoded Value:** `00de1773`

### C-like Declaration

```c
// Global Variable: PTR_UsingEFIGSLanguage_009519f8
// Address:  0x9519f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 73 17 de 00 00 00 00 00
// Decoded value:   00de1773

pointer PTR_UsingEFIGSLanguage_009519f8 = 00de1773;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbc8c` | CFont::ClearSpecialLanguages | CFont | READ | No |
| `0x7cbce8` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbe00` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbea0` | CFont::AddRussianTexture | CFont | READ | No |
| `0x47e1c4` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | READ | No |
| `0x47e008` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | READ | No |
| `0x47d2a0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1773` | — | — | — | DATA | No |
