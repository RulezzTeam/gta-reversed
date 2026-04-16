# Global `ms_SinTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd318cc` |
| **Type** | `float[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** Maths.h:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_SinTable
// Address:  0xd318cc
// Type:     float[256]
// Size:     1024 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Maths.h:32


float[256] ms_SinTable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 58 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d848` | — | — | DATA | No |
| `0x7ba744` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | DATA | No |
| `0x7ba7b4` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | DATA | No |
| `0x7ba814` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | DATA | No |
| `0x7b9ca0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cb4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cd4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cd8` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9ce8` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cec` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cf4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9cfc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba278` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba29c` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2c0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2c4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2d0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2d4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2dc` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba2e0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9f8c` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fac` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fb0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fc4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fc8` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fd0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7b9fe8` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba004` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5a4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5d0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5d4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5e0` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5e4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5ec` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba5f4` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x7ba608` | CWaterLevel::AddWaveToResult | CWaterLevel | DATA | No |
| `0x539750` | FxEmitter_c::CreateParticle | FxEmitter_c | DATA | No |
| `0x539768` | FxEmitter_c::CreateParticle | FxEmitter_c | DATA | No |
| `0x539770` | FxEmitter_c::CreateParticle | FxEmitter_c | DATA | No |
| `0x539778` | FxEmitter_c::CreateParticle | FxEmitter_c | DATA | No |
| `0x538808` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x538814` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | DATA | No |
| `0x7ef288` | CSprite2d::DrawCircleAtNearClip | CSprite2d | DATA | No |
| `0x7ef294` | CSprite2d::DrawCircleAtNearClip | CSprite2d | DATA | No |
| `0x7ef300` | CSprite2d::DrawCircleAtNearClip | CSprite2d | DATA | No |
| `0x7ef318` | CSprite2d::DrawCircleAtNearClip | CSprite2d | DATA | No |
| `0x63716c` | CMaths::InitMathsTables | CMaths | WRITE | No |
| `0x537ca4` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x537cb0` | FxEmitterBP_c::Render | FxEmitterBP_c | DATA | No |
| `0x537014` | RotateVecAboutVec | — | DATA | No |
| `0x537020` | RotateVecAboutVec | — | DATA | No |
| `0x7bd008` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
| `0x7bd020` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
| `0x7bd0a0` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
| `0x7bd0bc` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
| `0x7bd148` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
| `0x7bd160` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | DATA | No |
