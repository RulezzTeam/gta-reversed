# Global `m_f2DNearScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20700` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.h:209

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_f2DNearScreenZ
// Address:  0xe20700
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.h:209


float m_f2DNearScreenZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed38` | — | — | DATA | No |
| `0x7ea0fc` | CSprite::InitSpriteBuffer2D | CSprite | WRITE | No |
| `0x7ea0a8` | CSprite::InitSpriteBuffer | CSprite | WRITE | No |
| `0x7ec9fc` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ecb58` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec198` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec42c` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ec568` | CSprite::RenderOneXLUSprite2D | CSprite | READ | No |
| `0x7ec72c` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
