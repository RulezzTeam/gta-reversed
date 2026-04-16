# Global `OldMouseControllerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc29cc` |
| **Type** | `CMouseControllerState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Pad.h:257

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldMouseControllerState
// Address:  0xcc29cc
// Type:     CMouseControllerState
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:257


CMouseControllerState OldMouseControllerState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5e0` | — | — | DATA | No |
| `0x61b96c` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |
| `0x5da94c` | CPad::Initialise | CPad | WRITE | No |
| `0x5daa58` | CPad::Clear | CPad | WRITE | No |
| `0x5dac74` | CPad::ClearMouseHistory | CPad | WRITE | No |
| `0x5dae40` | CPad::UpdateMouse | CPad | WRITE | No |
| `0x80a28c` | DoGameState | — | READ | No |
| `0x56a0ac` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | READ | No |
| `0x6190cc` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x6190f8` | CMenuManager::RedefineScreenUserInput | CMenuManager | READ | No |
| `0x6189a8` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x618a74` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x5c7aa8` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | READ | No |
| `0x3350cc` | _GLOBAL__sub_I_Pad.cpp | — | WRITE | No |
