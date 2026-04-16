# Global `nSpriteBufferIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20710` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Sprite.cpp:50

**Plate Comment:** nSpriteBufferIndex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: nSpriteBufferIndex
// Address:  0xe20710
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:50


sdword nSpriteBufferIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 33 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7eb210` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb260` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb4a4` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | WRITE | No |
| `0x7eb514` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | WRITE | No |
| `0x7eb4c0` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | READ | No |
| `0x7eb948` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ebaac` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ebcc0` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | WRITE | No |
| `0x7ebd30` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | WRITE | No |
| `0x7ebcdc` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | READ | No |
| `0x7ea954` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea9a4` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7eabe8` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | WRITE | No |
| `0x7eac58` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | WRITE | No |
| `0x7eac04` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | READ | No |
| `0x7ea254` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea2d8` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7ea528` | CSprite::RenderBufferedOneXLUSprite | CSprite | WRITE | No |
| `0x7ea598` | CSprite::RenderBufferedOneXLUSprite | CSprite | WRITE | No |
| `0x7ea544` | CSprite::RenderBufferedOneXLUSprite | CSprite | READ | No |
| `0x7e9ff8` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ea020` | CSprite::FlushSpriteBuffer | CSprite | READ | No |
| `0x7ea084` | CSprite::FlushSpriteBuffer | CSprite | WRITE | No |
| `0x7ec13c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec33c` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec394` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | WRITE | No |
| `0x7ec3b0` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec404` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | WRITE | No |
| `0x7ec6e8` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec8f4` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec958` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | WRITE | No |
| `0x7ec974` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec9c8` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | WRITE | No |
