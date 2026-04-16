# Global `ControlsManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc28` |
| **Type** | `CControllerConfigManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20452 bytes |

## Comments

**EOL Comment:** ControllerConfig.cpp:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ControlsManager
// Address:  0xcbbc28
// Type:     CControllerConfigManager
// Size:     20452 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ControllerConfig.cpp:41


CControllerConfigManager ControlsManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 79 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1b0` | — | — | DATA | No |
| `0x61ba38` | CMenuManager::CheckRedefineControlInput | CMenuManager | PARAM | No |
| `0x5c3eb0` | CControllerConfigManager::ReinitControls | CControllerConfigManager | PARAM | No |
| `0x5c3eb8` | CControllerConfigManager::ReinitControls | CControllerConfigManager | PARAM | No |
| `0x5c3ed4` | CControllerConfigManager::ReinitControls | CControllerConfigManager | PARAM | No |
| `0x5a3fe4` | CCam::Process_M16_1stPerson | CCam | PARAM | No |
| `0x5a3ff4` | CCam::Process_M16_1stPerson | CCam | PARAM | No |
| `0x614088` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | PARAM | No |
| `0x80b2ec` | CapturePad | — | READ | No |
| `0x80b2f8` | CapturePad | — | WRITE | No |
| `0x5db540` | CPad::UpdatePads | CPad | PARAM | No |
| `0x5db548` | CPad::UpdatePads | CPad | PARAM | No |
| `0x5db550` | CPad::UpdatePads | CPad | PARAM | No |
| `0x61b750` | CMenuManager::ProcessPCMenuOptions | CMenuManager | PARAM | No |
| `0x5c2a94` | CControllerConfigManager::LoadSettings | CControllerConfigManager | PARAM | No |
| `0x5c2b88` | CControllerConfigManager::LoadSettings | CControllerConfigManager | PARAM | No |
| `0x61ab20` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ab30` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ab40` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ab50` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ab60` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ab98` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ac0c` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61ac00` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61abc0` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61abd0` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61aca8` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x61acc8` | CMenuManager::CheckCodesForControls | CMenuManager | PARAM | No |
| `0x80ae08` | OS_ApplicationStartup | — | PARAM | No |
| `0x80ae10` | OS_ApplicationStartup | — | PARAM | No |
| `0x80ae34` | OS_ApplicationStartup | — | PARAM | No |
| `0x80ae4c` | OS_ApplicationStartup | — | PARAM | No |
| `0x80a254` | DoGameState | — | PARAM | No |
| `0x61a510` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | PARAM | No |
| `0x61a564` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | PARAM | No |
| `0x61a5b0` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | PARAM | No |
| `0x61a5fc` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | PARAM | No |
| `0x809da4` | PadHandler | — | PARAM | No |
| `0x809dc4` | PadHandler | — | PARAM | No |
| `0x809dd8` | PadHandler | — | PARAM | No |
| `0x809df8` | PadHandler | — | PARAM | No |
| `0x809e18` | PadHandler | — | PARAM | No |
| `0x809e38` | PadHandler | — | PARAM | No |
| `0x809e58` | PadHandler | — | PARAM | No |
| `0x809e78` | PadHandler | — | PARAM | No |
| `0x809e98` | PadHandler | — | PARAM | No |
| `0x809eb8` | PadHandler | — | PARAM | No |
| `0x809ed8` | PadHandler | — | PARAM | No |
| `0x809ef8` | PadHandler | — | PARAM | No |
| `0x809f18` | PadHandler | — | PARAM | No |
| `0x809f38` | PadHandler | — | PARAM | No |
| `0x809f58` | PadHandler | — | PARAM | No |
| `0x809f78` | PadHandler | — | PARAM | No |
| `0x809f98` | PadHandler | — | PARAM | No |
| `0x809fdc` | PadHandler | — | PARAM | No |
| `0x809ffc` | PadHandler | — | PARAM | No |
| `0x80a01c` | PadHandler | — | PARAM | No |
| `0x80a03c` | PadHandler | — | PARAM | No |
| `0x80a05c` | PadHandler | — | PARAM | No |
| `0x80a07c` | PadHandler | — | PARAM | No |
| `0x80a09c` | PadHandler | — | PARAM | No |
| `0x80a0bc` | PadHandler | — | PARAM | No |
| `0x80a0dc` | PadHandler | — | PARAM | No |
| `0x80a0fc` | PadHandler | — | PARAM | No |
| `0x80a11c` | PadHandler | — | PARAM | No |
| `0x80a13c` | PadHandler | — | PARAM | No |
| `0x80a15c` | PadHandler | — | PARAM | No |
| `0x80a17c` | PadHandler | — | PARAM | No |
| `0x80a19c` | PadHandler | — | PARAM | No |
| `0x80a1bc` | PadHandler | — | PARAM | No |
| `0x619784` | CMenuManager::DrawControllerBound | CMenuManager | PARAM | No |
| `0x6197e0` | CMenuManager::DrawControllerBound | CMenuManager | PARAM | No |
| `0x61983c` | CMenuManager::DrawControllerBound | CMenuManager | PARAM | No |
| `0x619898` | CMenuManager::DrawControllerBound | CMenuManager | PARAM | No |
| `0x334cb0` | _GLOBAL__sub_I_ControllerConfig.cpp | — | WRITE | No |
| `0x334cac` | _GLOBAL__sub_I_ControllerConfig.cpp | — | PARAM | No |
| `0x334cbc` | _GLOBAL__sub_I_ControllerConfig.cpp | — | PARAM | No |
| `0x334cc8` | _GLOBAL__sub_I_ControllerConfig.cpp | — | PARAM | No |
