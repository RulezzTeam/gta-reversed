# Global `ms_nGameClockMonths`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc18` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Clock.h:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_nGameClockMonths
// Address:  0xcbbc18
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Clock.h:19


uchar ms_nGameClockMonths;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb70` | — | — | DATA | No |
| `0x57bbf8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x5c21b0` | CClock::Update | CClock | READ | No |
| `0x5c21dc` | CClock::Update | CClock | WRITE | No |
| `0x5c222c` | CClock::StoreClock | CClock | READ | No |
| `0x5c22c4` | CClock::RestoreClock | CClock | WRITE | No |
| `0x5c2348` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c237c` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c23c4` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c23dc` | CClock::OffsetClockByADay | CClock | WRITE | No |
| `0x5c1d38` | CClock::Initialise | CClock | WRITE | No |
| `0x5c1eb0` | CClock::SetGameClock | CClock | READ | No |
| `0x5c1ec0` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1ed8` | CClock::SetGameClock | CClock | WRITE | No |
| `0x5c1fe4` | CClock::NormaliseGameClock | CClock | READ | No |
| `0x5c1ff4` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x5c200c` | CClock::NormaliseGameClock | CClock | WRITE | No |
| `0x501ea0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x57ead4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x676210` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675e40` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
| `0x57df6c` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |
