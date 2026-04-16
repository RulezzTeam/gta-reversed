# Global `m_fDNBalanceParam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebbc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomBuildingDNPipeline.h:38

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_fDNBalanceParam
// Address:  0x95ebbc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomBuildingDNPipeline.h:38

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_fDNBalanceParam = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd68` | — | — | DATA | No |
| `0x48bd34` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x7db098` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | READ | No |
| `0x7db0a4` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | WRITE | No |
| `0x7db0d0` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | WRITE | No |
| `0x7a3640` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x7a3710` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x48b6d4` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | WRITE | No |
| `0x48b7a0` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | WRITE | No |
| `0x7e3128` | CSkidmarks::Render | CSkidmarks | READ | No |
| `0x6ca164` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x699c60` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x699cb0` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x7a1c08` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a1ce0` | CTrain::ProcessControl | CTrain | READ | No |
| `0x651148` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7e02d4` | CShadows::AffectColourWithLighting | CShadows | READ | No |
| `0x7e166c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7dff94` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x53e194` | FxManager_c::Render | FxManager_c | READ | No |
| `0x7a5b7c` | CVehicle::CalculateLightingFromCollision | CVehicle | READ | No |
| `0x7a5c88` | CVehicle::PreRender | CVehicle | READ | No |
| `0x8064f4` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x806208` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x806174` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x63dfdc` | CObject::PreRender | CObject | READ | No |
| `0x796298` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7fc954` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcae4` | CBulletInfo::Update | CBulletInfo | READ | No |
