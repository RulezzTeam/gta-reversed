# Global `PTR_pRasterFrontBuffer_00951028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 a7 de 00 00 00 00 00`

**Decoded Value:** `00dea718`

### C-like Declaration

```c
// Global Variable: PTR_pRasterFrontBuffer_00951028
// Address:  0x951028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 a7 de 00 00 00 00 00
// Decoded value:   00dea718

pointer PTR_pRasterFrontBuffer_00951028 = 00dea718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7dae40` | CPostEffects::SetFilterMainColour | CPostEffects | READ | No |
| `0x7da0f8` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7da1f0` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7d9dd8` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9ea0` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9f64` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d94d0` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9590` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9628` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c64` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9834` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9bac` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d8cc8` | CPostEffects::SpeedFX | CPostEffects | READ | No |
| `0x7d8338` | CPostEffects::ColourFilter | CPostEffects | READ | No |
| `0x7d85c4` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d8708` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d89b8` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d88e4` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d71b4` | CPostEffects::Close | CPostEffects | READ | No |
| `0x7d7330` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d6900` | CPostEffects::SetupBackBufferVertex | CPostEffects | READ | No |
| `0x7d6a78` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | READ | No |
| `0x7d6d3c` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6e48` | CPostEffects::Update | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea718` | — | — | — | DATA | No |
