# Global `ms_exitEnterState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82090` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** entryexits.h:197

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_exitEnterState
// Address:  0xa82090
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:197


sdword ms_exitEnterState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec50` | — | — | DATA | No |
| `0x4cb07c` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4ca2ec` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca59c` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca5ac` | CEntryExitManager::Update | CEntryExitManager | WRITE | No |
| `0x4ca6ec` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca7b8` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4cad30` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4cacd8` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca828` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca86c` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca934` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4c9d80` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x4ca104` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x6f9370` | CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilAreaCodesMatch | READ | No |
| `0x6f9404` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | READ | No |
| `0x4571d4` | MobileMenu::InitForPause | MobileMenu | READ | No |
| `0x61d634` | CHud::DrawAreaName | CHud | READ | No |
| `0x61cff8` | CHud::DrawRadar | CHud | READ | No |
| `0x4cc06c` | CEntryExitManager::WeAreInInteriorTransition | CEntryExitManager | READ | No |
| `0x4cc10c` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | DATA | No |
