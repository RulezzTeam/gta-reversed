# Global `bLoadingScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72de0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.cpp:191

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bLoadingScene
// Address:  0xa72de0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:191


bool bLoadingScene;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fea8` | — | — | DATA | No |
| `0x4cab10` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4cab18` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x498368` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x6578ac` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657ba4` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x497e18` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x65767c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496f3c` | CStreaming::LoadScene | CStreaming | WRITE | No |
| `0x497240` | CStreaming::LoadScene | CStreaming | WRITE | No |
| `0x5d61c0` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5d6174` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x3851c0` | CheckForPump | — | READ | No |
