# Global `PTR_m_fDNBalanceParam_0094bd68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebbc`

### C-like Declaration

```c
// Global Variable: PTR_m_fDNBalanceParam_0094bd68
// Address:  0x94bd68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc eb 95 00 00 00 00 00
// Decoded value:   0095ebbc

pointer PTR_m_fDNBalanceParam_0094bd68 = 0095ebbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48bd24` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x7db08c` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | READ | No |
| `0x7db0cc` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | READ | No |
| `0x7a3630` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x7a370c` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x48b6d0` | CCustomBuildingRenderer::UpdateDayNightBalanceParam | CCustomBuildingRenderer | READ | No |
| `0x48b79c` | CCustomBuildingRenderer::Update | CCustomBuildingRenderer | READ | No |
| `0x7e304c` | CSkidmarks::Render | CSkidmarks | READ | No |
| `0x6ca15c` | CPopCycle::UpdatePercentages | CPopCycle | READ | No |
| `0x699c50` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x699ca8` | CPed::ProcessEntityCollision | CPed | READ | No |
| `0x7a1bf8` | CTrain::ProcessControl | CTrain | READ | No |
| `0x651140` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7e02c4` | CShadows::AffectColourWithLighting | CShadows | READ | No |
| `0x7e165c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7dff8c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x53e184` | FxManager_c::Render | FxManager_c | READ | No |
| `0x7a5b50` | CVehicle::CalculateLightingFromCollision | CVehicle | READ | No |
| `0x7a5c5c` | CVehicle::PreRender | CVehicle | READ | No |
| `0x8064e0` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x8061f4` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x806160` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x63dfd4` | CObject::PreRender | CObject | READ | No |
| `0x796078` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7fc944` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcad4` | CBulletInfo::Update | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebbc` | — | — | — | DATA | No |
