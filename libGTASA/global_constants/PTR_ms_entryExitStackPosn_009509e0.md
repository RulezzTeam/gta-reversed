# Global `PTR_ms_entryExitStackPosn_009509e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 20 a8 00 00 00 00 00`

**Decoded Value:** `00a820b8`

### C-like Declaration

```c
// Global Variable: PTR_ms_entryExitStackPosn_009509e0
// Address:  0x9509e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 20 a8 00 00 00 00 00
// Decoded value:   00a820b8

pointer PTR_ms_entryExitStackPosn_009509e0 = 00a820b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbdb4` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x4ca994` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca8e4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9d70` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x50264c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4c9f24` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4ca114` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x681600` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x6817c0` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x4cd4ac` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |
| `0x50648c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4cc084` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | READ | No |
| `0x4cc0e8` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | READ | No |
| `0x4cc324` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa820b8` | — | — | — | DATA | No |
