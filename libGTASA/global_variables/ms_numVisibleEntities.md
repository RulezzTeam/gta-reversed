# Global `ms_numVisibleEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82088` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** entryexits.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numVisibleEntities
// Address:  0xa82088
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:195


sdword ms_numVisibleEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e000` | — | — | DATA | No |
| `0x4ca24c` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4ca254` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
| `0x4ca288` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
| `0x4ca740` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca784` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4caaa8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caab0` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4caae4` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca958` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4ca0b8` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ca0c0` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x4ca0f4` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x4cc10c` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | DATA | No |
| `0x4cc3f4` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
| `0x4cc438` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
