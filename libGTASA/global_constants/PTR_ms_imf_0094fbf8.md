# Global `PTR_ms_imf_0094fbf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fbf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 a5 de 00 00 00 00 00`

**Decoded Value:** `00dea540`

### C-like Declaration

```c
// Global Variable: PTR_ms_imf_0094fbf8
// Address:  0x94fbf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 a5 de 00 00 00 00 00
// Decoded value:   00dea540

pointer PTR_ms_imf_0094fbf8 = 00dea540;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3908` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e3bd4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | READ | No |
| `0x7da1d0` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7d90d0` | CPostEffects::InfraredVision | CPostEffects | READ | No |
| `0x7d9394` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9428` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d8c28` | CPostEffects::SpeedFX | CPostEffects | READ | No |
| `0x7d8ca0` | CPostEffects::SpeedFX | CPostEffects | READ | No |
| `0x7d8eec` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d84cc` | CPostEffects::DarknessFilter | CPostEffects | READ | No |
| `0x7d803c` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d709c` | CPostEffects::DrawQuad | CPostEffects | READ | No |
| `0x7d7154` | CPostEffects::DrawQuadSetPixelUVs | CPostEffects | READ | No |
| `0x7d7138` | CPostEffects::DrawQuadSetUVs | CPostEffects | READ | No |
| `0x7d7770` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d6a60` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | READ | No |
| `0x7d6eb8` | CPostEffects::ImmediateModeRenderStatesStore | CPostEffects | READ | No |
| `0x7d6e84` | CPostEffects::DrawQuadSetDefaultUVs | CPostEffects | READ | No |
| `0x7d6fd0` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea540` | — | — | — | DATA | No |
