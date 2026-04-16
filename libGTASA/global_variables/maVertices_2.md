# Global `maVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20784` |
| **Type** | `RwIm2DVertex[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 224 bytes |

## Comments

**EOL Comment:** sprite2d.h:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: maVertices
// Address:  0xe20784
// Type:     RwIm2DVertex[8]
// Size:     224 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  sprite2d.h:27


RwIm2DVertex[8] maVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 42 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cf0` | — | — | DATA | No |
| `0x629128` | FUN_00629008 | — | PARAM | No |
| `0x629580` | CRadar::DrawRadarMask | CRadar | PARAM | No |
| `0x6296fc` | CRadar::DrawRadarMask | CRadar | PARAM | No |
| `0x628d74` | CRadar::DrawRadarSection | CRadar | PARAM | No |
| `0x628ea0` | CRadar::DrawRadarSectionMap | CRadar | PARAM | No |
| `0x7ef034` | CSprite2d::DrawAnyRect | CSprite2d | WRITE | No |
| `0x7ef13c` | CSprite2d::DrawAnyRect | CSprite2d | PARAM | No |
| `0x7ef19c` | CSprite2d::DrawCircleAtNearClip | CSprite2d | WRITE | No |
| `0x7ef344` | CSprite2d::DrawCircleAtNearClip | CSprite2d | PARAM | No |
| `0x7ef3e8` | CSprite2d::SetVerticesForSniper | CSprite2d | WRITE | No |
| `0x7ee964` | CSprite2d::DrawRect | CSprite2d | WRITE | No |
| `0x7eea8c` | CSprite2d::DrawRect | CSprite2d | PARAM | No |
| `0x7eeaf0` | CSprite2d::SetVertices | CSprite2d | WRITE | No |
| `0x7eeb64` | CSprite2d::SetMaskVertices | CSprite2d | WRITE | No |
| `0x7eebac` | CSprite2d::DrawTxRect | CSprite2d | WRITE | No |
| `0x7eecb4` | CSprite2d::DrawTxRect | CSprite2d | PARAM | No |
| `0x7eed1c` | CSprite2d::DrawRect | CSprite2d | WRITE | No |
| `0x7eee6c` | CSprite2d::DrawRect | CSprite2d | PARAM | No |
| `0x7eeec0` | CSprite2d::DrawRectXLU | CSprite2d | WRITE | No |
| `0x7ef000` | CSprite2d::DrawRectXLU | CSprite2d | PARAM | No |
| `0x7ee2c4` | CSprite2d::Draw | CSprite2d | WRITE | No |
| `0x7ee3a4` | CSprite2d::Draw | CSprite2d | PARAM | No |
| `0x7ee3e0` | CSprite2d::SetVertices | CSprite2d | WRITE | No |
| `0x7ee4d0` | CSprite2d::Draw2DPolygon | CSprite2d | WRITE | No |
| `0x7ee5cc` | CSprite2d::Draw2DPolygon | CSprite2d | PARAM | No |
| `0x7ed88c` | CSprite2d::DrawTriangle | CSprite2d | WRITE | No |
| `0x7ed984` | CSprite2d::DrawTriangle | CSprite2d | PARAM | No |
| `0x7ed9e8` | CSprite2d::SetVertices | CSprite2d | WRITE | No |
| `0x7eda6c` | CSprite2d::DrawWithBilinearOffset | CSprite2d | WRITE | No |
| `0x7edbe8` | CSprite2d::DrawWithBilinearOffset | CSprite2d | PARAM | No |
| `0x7edc84` | CSprite2d::Draw | CSprite2d | WRITE | No |
| `0x7edd88` | CSprite2d::Draw | CSprite2d | PARAM | No |
| `0x7eddc8` | CSprite2d::SetVertices | CSprite2d | WRITE | No |
| `0x7ededc` | CSprite2d::Draw | CSprite2d | WRITE | No |
| `0x7ee004` | CSprite2d::Draw | CSprite2d | PARAM | No |
| `0x7ed470` | CSprite2d::Draw | CSprite2d | WRITE | No |
| `0x7ed570` | CSprite2d::Draw | CSprite2d | PARAM | No |
| `0x7ed5b8` | CSprite2d::SetVertices | CSprite2d | WRITE | No |
| `0x7ed710` | CSprite2d::Draw | CSprite2d | WRITE | No |
| `0x7ed838` | CSprite2d::Draw | CSprite2d | PARAM | No |
