# Global `PTR_OldMouseControllerState_0094c5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 29 cc 00 00 00 00 00`

**Decoded Value:** `00cc29cc`

### C-like Declaration

```c
// Global Variable: PTR_OldMouseControllerState_0094c5e0
// Address:  0x94c5e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 29 cc 00 00 00 00 00
// Decoded value:   00cc29cc

pointer PTR_OldMouseControllerState_0094c5e0 = 00cc29cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61b964` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |
| `0x5da940` | CPad::Initialise | CPad | READ | No |
| `0x5daa3c` | CPad::Clear | CPad | READ | No |
| `0x5dac50` | CPad::ClearMouseHistory | CPad | READ | No |
| `0x5dae2c` | CPad::UpdateMouse | CPad | READ | No |
| `0x80a288` | DoGameState | — | READ | No |
| `0x56a0a8` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x6190c4` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x619048` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618f9c` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x618cf4` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x6189a0` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x5c7c18` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7bd0` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b94` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b58` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7b1c` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7ae0` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x5c7aa4` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x334fb8` | _GLOBAL__sub_I_Pad.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc29cc` | — | — | — | DATA | No |
