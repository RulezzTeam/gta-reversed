# Global `PTR_DrawSprite_0093e3b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e3b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 4f 45 00 00 00 00 00`

**Decoded Value:** `00454ff4`

### C-like Declaration

```c
// Global Variable: PTR_DrawSprite_0093e3b8
// Address:  0x93e3b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 4f 45 00 00 00 00 00
// Decoded value:   00454ff4

pointer PTR_DrawSprite_0093e3b8 = 00454ff4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a614` | MenuScreen::DrawSprite | MenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x454ff4` | MenuScreen::DrawSprite | — | — | DATA | No |
