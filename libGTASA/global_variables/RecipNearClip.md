# Global `RecipNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20864` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** sprite2d.h:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RecipNearClip
// Address:  0xe20864
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  sprite2d.h:28


float RecipNearClip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94adc8` | — | — | DATA | No |
| `0x452334` | CHoldEffect::Draw | CHoldEffect | READ | No |
| `0x452424` | CHoldEffect::SetVertices | CHoldEffect | READ | No |
| `0x7ef038` | CSprite2d::DrawAnyRect | CSprite2d | READ | No |
| `0x7ef1a8` | CSprite2d::DrawCircleAtNearClip | CSprite2d | READ | No |
| `0x7ef2a8` | CSprite2d::DrawCircleAtNearClip | CSprite2d | READ | No |
| `0x7ef3d0` | CSprite2d::SetVerticesForSniper | CSprite2d | READ | No |
| `0x7ee95c` | CSprite2d::DrawRect | CSprite2d | READ | No |
| `0x7eead4` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eeb50` | CSprite2d::SetMaskVertices | CSprite2d | READ | No |
| `0x7eeba4` | CSprite2d::DrawTxRect | CSprite2d | READ | No |
| `0x7eed14` | CSprite2d::DrawRect | CSprite2d | READ | No |
| `0x7eeeb8` | CSprite2d::DrawRectXLU | CSprite2d | READ | No |
| `0x7ee2c8` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ee3e4` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ee4d4` | CSprite2d::Draw2DPolygon | CSprite2d | READ | No |
| `0x7ed880` | CSprite2d::DrawTriangle | CSprite2d | READ | No |
| `0x7ed9c8` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eda64` | CSprite2d::DrawWithBilinearOffset | CSprite2d | READ | No |
| `0x7edc8c` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7eddd0` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eded4` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ed2b0` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ed35c` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ed464` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ed5b0` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ed708` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ecfc8` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ecf40` | CSprite2d::InitPerFrame | CSprite2d | WRITE | No |
