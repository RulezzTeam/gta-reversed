# Global `PTR_m_bFlushSpriteBufferSwitchZTest_00950a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 07 e2 00 00 00 00 00`

**Decoded Value:** `00e2070c`

### C-like Declaration

```c
// Global Variable: PTR_m_bFlushSpriteBufferSwitchZTest_00950a80
// Address:  0x950a80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 07 e2 00 00 00 00 00
// Decoded value:   00e2070c

pointer PTR_m_bFlushSpriteBufferSwitchZTest_00950a80 = 00e2070c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7eb0e8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb804` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea838` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea13c` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea008` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ec12c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec67c` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2070c` | — | — | — | DATA | No |
