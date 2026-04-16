# Global `PTR_RenderState_009505e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 c3 dc 00 00 00 00 00`

**Decoded Value:** `00dcc364`

### C-like Declaration

```c
// Global Variable: PTR_RenderState_009505e8
// Address:  0x9505e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 c3 dc 00 00 00 00 00
// Decoded value:   00dcc364

pointer PTR_RenderState_009505e8 = 00dcc364;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x470240` | CTouchInterface::DrawHelpIcon | CTouchInterface | READ | No |
| `0x7cdf04` | CFont::PrintString | CFont | READ | No |
| `0x7cd82c` | CFont::RenderString | CFont | READ | No |
| `0x7cdb80` | CFont::RenderString | CFont | READ | No |
| `0x7cc920` | CFont::PrintChar | CFont | READ | No |
| `0x7cc8b4` | CFont::InitPerFrame | CFont | READ | No |
| `0x7cce68` | CFont::GetHeight | CFont | READ | No |
| `0x7ccee4` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cc0f0` | CFont::GetCharacterSize | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc364` | — | — | — | DATA | No |
