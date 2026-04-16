# Global `PTR_ms_running_00951b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `25 89 ca 00 00 00 00 00`

**Decoded Value:** `00ca8925`

### C-like Declaration

```c
// Global Variable: PTR_ms_running_00951b00
// Address:  0x951b00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 25 89 ca 00 00 00 00 00
// Decoded value:   00ca8925

pointer PTR_ms_running_00951b00 = 00ca8925;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abb4c` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x60bfbc` | CWorld::Process | CWorld | READ | No |
| `0x5db354` | CPad::StartShake | CPad | READ | No |
| `0x5db3dc` | CPad::StartShake_Distance | CPad | READ | No |
| `0x4c34d8` | CCheat::AddToCheatString | CCheat | READ | No |
| `0x59aa80` | CAudioEngine::Service | CAudioEngine | READ | No |
| `0x5bbb14` | CCamera::Process | CCamera | READ | No |
| `0x603e28` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x80b0d4` | OS_ApplicationEvent | — | READ | No |
| `0x7da7b0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x569b20` | CCutsceneMgr::Initialise | CCutsceneMgr | READ | No |
| `0x7e94f8` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7f1a08` | CWeather::Update | CWeather | READ | No |
| `0x6504fc` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | READ | No |
| `0x650618` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x61fb50` | CHud::DrawAfterFade | CHud | READ | No |
| `0x64ff48` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | READ | No |
| `0x7d7928` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d78f4` | CPostEffects::Render | CPostEffects | READ | No |
| `0x4e73f4` | CPickup::PickUpShouldBeInvisible | CPickup | READ | No |
| `0x5ef644` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x456e98` | MobileMenu::Update | MobileMenu | READ | No |
| `0x7d606c` | CPointLights::RenderFogEffect | CPointLights | READ | No |
| `0x5d6484` | CGame::Process | CGame | READ | No |
| `0x7de4c8` | CShadows::StoreCarLightShadow | CShadows | READ | No |
| `0x5ef24c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x7dde98` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x61dff8` | CHud::DrawHelpText | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca8925` | — | — | — | DATA | No |
