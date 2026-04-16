# Global `verts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20714` |
| **Type** | `RwIm2DVertex[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** Sprite.cpp:49

**Plate Comment:** verts

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: verts
// Address:  0xe20714
// Type:     RwIm2DVertex[4]
// Size:     112 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Sprite.cpp:49


RwIm2DVertex[4] verts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ebeec` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | WRITE | No |
| `0x7ebed4` | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | PARAM | No |
| `0x7eb6dc` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | WRITE | No |
| `0x7eb6b0` | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | PARAM | No |
| `0x7ead14` | CSprite::RenderOneXLUSprite_Triangle | CSprite | WRITE | No |
| `0x7ead84` | CSprite::RenderOneXLUSprite_Triangle | CSprite | PARAM | No |
| `0x7eafc0` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | WRITE | No |
| `0x7eaf94` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | PARAM | No |
| `0x7ea788` | CSprite::RenderOneXLUSprite | CSprite | WRITE | No |
| `0x7ea7c8` | CSprite::RenderOneXLUSprite | CSprite | PARAM | No |
| `0x7ecbd0` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | WRITE | No |
| `0x7ecc48` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | PARAM | No |
| `0x7ec5a4` | CSprite::RenderOneXLUSprite2D | CSprite | WRITE | No |
| `0x7ec62c` | CSprite::RenderOneXLUSprite2D | CSprite | PARAM | No |
