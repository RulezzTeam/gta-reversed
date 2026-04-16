# Global `PTR_NewMouseControllerState_0094f8d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f8d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 29 cc 00 00 00 00 00`

**Decoded Value:** `00cc29b8`

### C-like Declaration

```c
// Global Variable: PTR_NewMouseControllerState_0094f8d8
// Address:  0x94f8d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 29 cc 00 00 00 00 00
// Decoded value:   00cc29b8

pointer PTR_NewMouseControllerState_0094f8d8 = 00cc29b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 50 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b958` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |
| `0x50c6b8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x5a400c` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4308` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5da928` | CPad::Initialise | CPad | READ | No |
| `0x5aac74` | CCam::Process_1rstPersonPedOnPC | CCam | READ | No |
| `0x5daa38` | CPad::Clear | CPad | READ | No |
| `0x5dac4c` | CPad::ClearMouseHistory | CPad | READ | No |
| `0x5dae18` | CPad::UpdateMouse | CPad | READ | No |
| `0x80a278` | DoGameState | — | READ | No |
| `0x5a35a4` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a32e4` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a1984` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x479d98` | CWidgetList::Update | CWidgetList | READ | No |
| `0x56a098` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x7996b0` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x6190b8` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x619038` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618f8c` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x778f04` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x618ce8` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618994` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x5c79f0` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c79cc` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c79a8` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c7984` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c7960` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c793c` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x5c7918` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x61fb10` | CHud::DrawAfterFade | CHud | READ | No |
| `0x5c7bf4` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7bb8` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b7c` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b40` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b04` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7ac8` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7a8c` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5a0bd4` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5c78c0` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c789c` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c7878` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c7854` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c7830` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c780c` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5c77e8` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x5a6888` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x79e0b8` | CQuadBike::ProcessAI | CQuadBike | READ | No |
| `0x5a5710` | CCam::Process_Rocket | CCam | READ | No |
| `0x334fb4` | _GLOBAL__sub_I_Pad.cpp | — | READ | No |
| `0x7947ec` | CHeli::ProcessControlInputs | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc29b8` | — | — | — | DATA | No |
