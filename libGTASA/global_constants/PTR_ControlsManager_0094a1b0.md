# Global `PTR_ControlsManager_0094a1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc28`

### C-like Declaration

```c
// Global Variable: PTR_ControlsManager_0094a1b0
// Address:  0x94a1b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 bc cb 00 00 00 00 00
// Decoded value:   00cbbc28

pointer PTR_ControlsManager_0094a1b0 = 00cbbc28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61ba38` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |
| `0x5c3eac` | CControllerConfigManager::ReinitControls | CControllerConfigManager | READ | No |
| `0x5a3fdc` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x614088` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | READ | No |
| `0x80b2e0` | CapturePad | — | READ | No |
| `0x5db53c` | CPad::UpdatePads | CPad | READ | No |
| `0x61b750` | CMenuManager::ProcessPCMenuOptions | CMenuManager | READ | No |
| `0x5c2a90` | CControllerConfigManager::LoadSettings | CControllerConfigManager | READ | No |
| `0x5c2b88` | CControllerConfigManager::LoadSettings | CControllerConfigManager | READ | No |
| `0x61ab18` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61ab60` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61ab8c` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61abf4` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61abbc` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61aca8` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x61acc8` | CMenuManager::CheckCodesForControls | CMenuManager | READ | No |
| `0x80ae04` | OS_ApplicationStartup | — | READ | No |
| `0x80a254` | DoGameState | — | READ | No |
| `0x61a4e4` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | READ | No |
| `0x5c27d8` | CControllerConfigManager::SaveSettings | CControllerConfigManager | READ | No |
| `0x809d98` | PadHandler | — | READ | No |
| `0x809fd0` | PadHandler | — | READ | No |
| `0x619784` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x6197e0` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x61983c` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x619898` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
| `0x334c90` | _GLOBAL__sub_I_ControllerConfig.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc28` | — | — | — | DATA | No |
