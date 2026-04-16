# Global `PTR_Sprite_0094fdb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 c3 dc 00 00 00 00 00`

**Decoded Value:** `00dcc398`

### C-like Declaration

```c
// Global Variable: PTR_Sprite_0094fdb0
// Address:  0x94fdb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 c3 dc 00 00 00 00 00
// Decoded value:   00dcc398

pointer PTR_Sprite_0094fdb0 = 00dcc398;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cbd08` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbd50` | CFont::AddStandardTexture | CFont | READ | No |
| `0x7cbe48` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbec8` | CFont::AddRussianTexture | CFont | READ | No |
| `0x3390a4` | __cxx_global_array_dtor | — | READ | No |
| `0x33916c` | _GLOBAL__sub_I_font.cpp | — | READ | No |
| `0x7cc834` | CFont::Shutdown | CFont | READ | No |
| `0x7ccef0` | CFont::RenderFontBuffer | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc398` | — | — | — | DATA | No |
