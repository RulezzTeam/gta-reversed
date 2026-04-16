# Global `ms_imf`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea540` |
| **Type** | `imf` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 352 bytes |

## Comments

**EOL Comment:** PostEffects.h:563

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_imf
// Address:  0xdea540
// Type:     imf
// Size:     352 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:563


imf ms_imf;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fbf8` | — | — | DATA | No |
| `0x7da210` | CPostEffects::CCTV | CPostEffects | READ | No |
| `0x7d913c` | CPostEffects::InfraredVision | CPostEffects | READ | No |
| `0x7d9214` | CPostEffects::InfraredVision | CPostEffects | READ | No |
| `0x7d93ac` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9440` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d8e24` | CPostEffects::SpeedFX | CPostEffects | READ | No |
| `0x7d8f74` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d9008` | CPostEffects::NightVision | CPostEffects | READ | No |
| `0x7d84e0` | CPostEffects::DarknessFilter | CPostEffects | READ | No |
| `0x7d80e0` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d81fc` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d70b4` | CPostEffects::DrawQuad | CPostEffects | READ | No |
| `0x7d7784` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d6a98` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | WRITE | No |
