# Global `m_bFlushSpriteBufferSwitchZTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2070c` |
| **Type** | `bool32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.h:215

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bFlushSpriteBufferSwitchZTest
// Address:  0xe2070c
// Type:     bool32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.h:215


dword m_bFlushSpriteBufferSwitchZTest;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a80` | — | — | DATA | No |
| `0x7eb120` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | WRITE | No |
| `0x7eb4ac` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb840` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | WRITE | No |
| `0x7ebcc8` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea870` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | WRITE | No |
| `0x7eabf0` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea198` | CSprite::RenderBufferedOneXLUSprite | CSprite | WRITE | No |
| `0x7ea530` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea00c` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ec14c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | WRITE | No |
| `0x7ec39c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec6a8` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | WRITE | No |
| `0x7ec960` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
