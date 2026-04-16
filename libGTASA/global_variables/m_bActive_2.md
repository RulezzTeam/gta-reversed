# Global `m_bActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20ed8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** loadingscreen.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bActive
// Address:  0xd20ed8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  loadingscreen.h:76


bool m_bActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a70` | — | — | DATA | No |
| `0x56b098` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | READ | No |
| `0x5d911c` | Idle | — | READ | No |
| `0x620220` | CLoadingScreen::Shutdown | CLoadingScreen | WRITE | No |
| `0x620294` | CLoadingScreen::Continue | CLoadingScreen | READ | No |
| `0x62030c` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x620768` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x6207b8` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | No |
| `0x65789c` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657b8c` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x61ff64` | CLoadingScreen::Init | CLoadingScreen | READ | No |
| `0x61ffb0` | CLoadingScreen::Init | CLoadingScreen | WRITE | No |
| `0x65766c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x5d615c` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5d61a8` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5fe448` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe764` | CStats::UpdateSexAppealStat | CStats | READ | No |
| `0x3851a8` | CheckForPump | — | READ | No |
