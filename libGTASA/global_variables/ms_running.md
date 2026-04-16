# Global `ms_running`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8925` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:131

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_running
// Address:  0xca8925
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:131


bool ms_running;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b00` | — | — | DATA | No |
| `0x4abb50` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x60bfc0` | CWorld::Process | CWorld | READ | No |
| `0x5db358` | CPad::StartShake | CPad | READ | No |
| `0x5db3e0` | CPad::StartShake_Distance | CPad | READ | No |
| `0x4c34dc` | CCheat::AddToCheatString | CCheat | READ | No |
| `0x59aa84` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x5bbb18` | CCamera::Process | CCamera | READ | No |
| `0x603e2c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x80b0dc` | OS_ApplicationEvent | — | READ | No |
| `0x7da7b8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x569b40` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
| `0x7e94fc` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7f1a0c` | CWeather::Update | CWeather | READ | No |
| `0x650514` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | WRITE | No |
| `0x65061c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x61fb58` | CHud::DrawAfterFade | CHud | READ | No |
| `0x64ff50` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
| `0x7d792c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d78f8` | CPostEffects::Render | CPostEffects | READ | No |
| `0x4e73fc` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x5ef64c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x456e9c` | MobileMenu::Update | MobileMenu | READ | No |
| `0x7d6070` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x5d6488` | CGame::Process | CGame | READ | No |
| `0x7de4cc` | CShadows::StoreCarLightShadow | CShadows | READ | No |
| `0x5ef258` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x7ddec8` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x61e000` | CHud::DrawHelpText | CHud | READ | No |
