# Global `m_fRecipNearClipPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20708` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.h:214

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fRecipNearClipPlane
// Address:  0xe20708
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.h:214


float m_fRecipNearClipPlane;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e020` | — | — | DATA | No |
| `0x7ea0ec` | CSprite::InitSpriteBuffer2D | CSprite | WRITE | No |
| `0x7eca00` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ecb64` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec19c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec430` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ec574` | CSprite::RenderOneXLUSprite2D | CSprite | READ | No |
| `0x7ec730` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
