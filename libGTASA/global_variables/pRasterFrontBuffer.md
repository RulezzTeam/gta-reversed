# Global `pRasterFrontBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea718` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PostEffects.h:721

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pRasterFrontBuffer
// Address:  0xdea718
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:721


RwRaster * pRasterFrontBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 41 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951028` | — | — | DATA | No |
| `0x7dae48` | CPostEffects::SetFilterMainColour | CPostEffects | READ | No |
| `0x7da0fc` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7da180` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7da200` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7d9de0` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9de8` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9eb0` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9eec` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d9fe4` | CPostEffects::UnderWaterRipple | CPostEffects | READ | No |
| `0x7d94d4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9598` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9638` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9668` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d96a8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c6c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d98cc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d999c` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d99fc` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9a64` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9bb8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9bd8` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d8d74` | CPostEffects::SpeedFX | CPostEffects | READ | No |
| `0x7d8340` | CPostEffects::ColourFilter | CPostEffects | READ | No |
| `0x7d85cc` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d8718` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d89c8` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d88f4` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d71b8` | CPostEffects::Close | CPostEffects | READ | No |
| `0x7d71c4` | CPostEffects::Close | CPostEffects | WRITE | No |
| `0x7d7334` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d6904` | CPostEffects::SetupBackBufferVertex | CPostEffects | READ | No |
| `0x7d6928` | CPostEffects::SetupBackBufferVertex | CPostEffects | WRITE | No |
| `0x7d6950` | CPostEffects::SetupBackBufferVertex | CPostEffects | WRITE | No |
| `0x7d695c` | CPostEffects::SetupBackBufferVertex | CPostEffects | WRITE | No |
| `0x7d69fc` | CPostEffects::SetupBackBufferVertex | CPostEffects | READ | No |
| `0x7d6a88` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | READ | No |
| `0x7d6d6c` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6d94` | CPostEffects::HeatHazeFXInit | CPostEffects | READ | No |
| `0x7d6e54` | CPostEffects::Update | CPostEffects | READ | No |
