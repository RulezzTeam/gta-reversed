# Global `PTR_ms_exitEnterState_0094ec50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 20 a8 00 00 00 00 00`

**Decoded Value:** `00a82090`

### C-like Declaration

```c
// Global Variable: PTR_ms_exitEnterState_0094ec50
// Address:  0x94ec50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 20 a8 00 00 00 00 00
// Decoded value:   00a82090

pointer PTR_ms_exitEnterState_0094ec50 = 00a82090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cb078` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4ca2e8` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca6e8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca824` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9d68` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x4ca0fc` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x6f936c` | CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilAreaCodesMatch | READ | No |
| `0x6f9400` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | READ | No |
| `0x4571d0` | MobileMenu::InitForPause | MobileMenu | READ | No |
| `0x61d630` | CHud::DrawAreaName | CHud | READ | No |
| `0x61cff4` | CHud::DrawRadar | CHud | READ | No |
| `0x4cc068` | CEntryExitManager::WeAreInInteriorTransition | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82090` | — | — | — | DATA | No |
