# Global `PTR_ms_SinTable_0094d848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 18 d3 00 00 00 00 00`

**Decoded Value:** `00d318cc`

### C-like Declaration

```c
// Global Variable: PTR_ms_SinTable_0094d848
// Address:  0x94d848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 18 d3 00 00 00 00 00
// Decoded value:   00d318cc

pointer PTR_ms_SinTable_0094d848 = 00d318cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ba72c` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7b9bd8` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba194` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7b9ef8` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba4b4` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x53972c` | FxEmitter_c::CreateParticle | FxEmitter_c | READ | No |
| `0x5387f8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x7ef23c` | CSprite2d::DrawCircleAtNearClip | CSprite2d | READ | No |
| `0x637128` | CMaths::InitMathsTables | CMaths | READ | No |
| `0x537c90` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x536ffc` | RotateVecAboutVec | — | READ | No |
| `0x7bcfe0` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd318cc` | — | — | — | DATA | No |
