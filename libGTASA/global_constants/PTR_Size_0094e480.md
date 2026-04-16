# Global `PTR_Size_0094e480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 c4 dc 00 00 00 00 00`

**Decoded Value:** `00dcc428`

### C-like Declaration

```c
// Global Variable: PTR_Size_0094e480
// Address:  0x94e480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 c4 dc 00 00 00 00 00
// Decoded value:   00dcc428

pointer PTR_Size_0094e480 = 00dcc428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ce8e0` | CFont::GetStringWidth | CFont | READ | No |
| `0x7cca34` | CFont::PrintChar | CFont | READ | No |
| `0x7cd3e0` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd404` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc154` | CFont::GetCharacterSize | CFont | READ | No |
| `0x7cc254` | CFont::GetCharacterSize | CFont | READ | No |
| `0x7cc668` | CFont::LoadFontValues | CFont | READ | No |
| `0x7cc754` | CFont::LoadFontValues | CFont | READ | No |
| `0x7cc6dc` | CFont::LoadFontValues | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc428` | — | — | — | DATA | No |
