# Global `NearScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20868` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** sprite2d.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NearScreenZ
// Address:  0xe20868
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  sprite2d.h:29


float NearScreenZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fa0` | — | — | DATA | No |
| `0x45232c` | CHoldEffect::Draw | CHoldEffect | READ | No |
| `0x45241c` | CHoldEffect::SetVertices | CHoldEffect | READ | No |
| `0x6296e8` | CRadar::DrawRadarMask | CRadar | READ | No |
| `0x7ef030` | CSprite2d::DrawAnyRect | CSprite2d | READ | No |
| `0x7ef1a4` | CSprite2d::DrawCircleAtNearClip | CSprite2d | READ | No |
| `0x7ef2a4` | CSprite2d::DrawCircleAtNearClip | CSprite2d | READ | No |
| `0x7ef3bc` | CSprite2d::SetVerticesForSniper | CSprite2d | READ | No |
| `0x7ee958` | CSprite2d::DrawRect | CSprite2d | READ | No |
| `0x7eead0` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eeba0` | CSprite2d::DrawTxRect | CSprite2d | READ | No |
| `0x7eed10` | CSprite2d::DrawRect | CSprite2d | READ | No |
| `0x7eeeb4` | CSprite2d::DrawRectXLU | CSprite2d | READ | No |
| `0x7ee2c0` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ee3dc` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ee4cc` | CSprite2d::Draw2DPolygon | CSprite2d | READ | No |
| `0x7ed874` | CSprite2d::DrawTriangle | CSprite2d | READ | No |
| `0x7ed9c0` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eda68` | CSprite2d::DrawWithBilinearOffset | CSprite2d | READ | No |
| `0x7edc80` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7eddc4` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7eded0` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ed29c` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ed460` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ed5ac` | CSprite2d::SetVertices | CSprite2d | READ | No |
| `0x7ed704` | CSprite2d::Draw | CSprite2d | READ | No |
| `0x7ecfa8` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ecf50` | CSprite2d::InitPerFrame | CSprite2d | WRITE | No |
