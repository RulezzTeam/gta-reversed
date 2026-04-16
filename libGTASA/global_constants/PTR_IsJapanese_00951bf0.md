# Global `PTR_IsJapanese_00951bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 c5 dc 00 00 00 00 00`

**Decoded Value:** `00dcc5e8`

### C-like Declaration

```c
// Global Variable: PTR_IsJapanese_00951bf0
// Address:  0x951bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 c5 dc 00 00 00 00 00
// Decoded value:   00dcc5e8

pointer PTR_IsJapanese_00951bf0 = 00dcc5e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cecd0` | CFont::GetNextSpace | CFont | READ | No |
| `0x7cedb0` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce21c` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce5c0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce578` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce7dc` | CFont::GetStringWidth | CFont | READ | No |
| `0x7ce874` | CFont::GetStringWidth | CFont | READ | No |
| `0x7ccaa4` | CFont::PrintChar | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc5e8` | — | — | — | DATA | No |
