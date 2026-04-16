# Global `ms_spawnPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f58` |
| **Type** | `CEntryExit *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.h:97

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_spawnPoint
// Address:  0xa81f58
// Type:     CEntryExit *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:97


CEntryExit * ms_spawnPoint;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce48` | — | — | DATA | No |
| `0x4cbdf0` | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | No |
| `0x4cb0b4` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
| `0x4cb10c` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4cb100` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
| `0x4ca638` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca654` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca6b0` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca7a8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cab3c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cabb4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cabd8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cac14` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cadac` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cade8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cae04` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cac90` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caa4c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cad34` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca8c4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca93c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4cccb4` | CEntryExit::ProcessStealableObjects | CEntryExit | READ | No |
| `0x4ccd08` | CEntryExit::ProcessStealableObjects | CEntryExit | READ | No |
| `0x4cc304` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | READ | No |
| `0x4cc380` | CEntryExit::RequestObjectsInFrustum | CEntryExit | READ | No |
| `0x4cc6b8` | CEntryExit::GenerateAmbientPeds | CEntryExit | READ | No |
| `0x4cc718` | CEntryExit::FindValidTeleportPoint | CEntryExit | READ | No |
