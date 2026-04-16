# Global `ms_entryExitStackPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa820b8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** entryexits.h:191

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_entryExitStackPosn
// Address:  0xa820b8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:191


sdword ms_entryExitStackPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509e0` | — | — | DATA | No |
| `0x4cbdbc` | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | No |
| `0x4ca99c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca9d8` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca9e4` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca9ec` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca8e8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9d88` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x502654` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4c9f34` | CEntryExitManager::Shutdown | CEntryExitManager | WRITE | No |
| `0x4ca128` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x68160c` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x681620` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x681678` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x6817c8` | CEntryExitManager::Load | CEntryExitManager | PARAM | No |
| `0x6817d0` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x681820` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x4cd4bc` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | WRITE | No |
| `0x506494` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x4cc08c` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | READ | No |
| `0x4cc0c8` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | WRITE | No |
| `0x4cc0d4` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | WRITE | No |
| `0x4cc0dc` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | WRITE | No |
| `0x4cc0ec` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | READ | No |
| `0x4cc328` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | READ | No |
