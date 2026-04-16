# Global `ms_oldAreaCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8208c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** entryexits.h:196

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_oldAreaCode
// Address:  0xa8208c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:196


sdword ms_oldAreaCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d58` | — | — | DATA | No |
| `0x4ca268` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4ca7b0` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4caac4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca0d4` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4cc460` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
