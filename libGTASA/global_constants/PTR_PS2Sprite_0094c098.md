# Global `PTR_PS2Sprite_0094c098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 c3 dc 00 00 00 00 00`

**Decoded Value:** `00dcc3b0`

### C-like Declaration

```c
// Global Variable: PTR_PS2Sprite_0094c098
// Address:  0x94c098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 c3 dc 00 00 00 00 00
// Decoded value:   00dcc3b0

pointer PTR_PS2Sprite_0094c098 = 00dcc3b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65c150` | CFont::Initialise | CFont | READ | No |
| `0x3390d8` | __cxx_global_array_dtor.4 | — | READ | No |
| `0x3391a8` | _GLOBAL__sub_I_font.cpp | — | READ | No |
| `0x7cc85c` | CFont::Shutdown | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc3b0` | — | — | — | DATA | No |
