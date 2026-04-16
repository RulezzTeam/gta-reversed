# Global `NewMouseControllerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc29b8` |
| **Type** | `CMouseControllerState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Pad.h:256

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewMouseControllerState
// Address:  0xcc29b8
// Type:     CMouseControllerState
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:256


CMouseControllerState NewMouseControllerState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8d8` | — | — | DATA | No |
| `0x61b960` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |
| `0x5da938` | CPad::Initialise | CPad | WRITE | No |
| `0x5daa4c` | CPad::Clear | CPad | WRITE | No |
| `0x5dac68` | CPad::ClearMouseHistory | CPad | WRITE | No |
| `0x5dae20` | CPad::UpdateMouse | CPad | READ | No |
| `0x5dae24` | CPad::UpdateMouse | CPad | WRITE | No |
| `0x5dae3c` | CPad::UpdateMouse | CPad | READ | No |
| `0x80a27c` | DoGameState | — | READ | No |
| `0x56a09c` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x6190c0` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x6190f0` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x61899c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618a1c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618a6c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x5c791c` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | READ | No |
| `0x61fb30` | CHud::DrawAfterFade | CHud | READ | No |
| `0x5c7a90` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c77ec` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | READ | No |
| `0x3350c0` | _GLOBAL__sub_I_Pad.cpp | — | WRITE | No |
