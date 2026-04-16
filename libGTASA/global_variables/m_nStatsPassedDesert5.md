# Global `m_nStatsPassedDesert5`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba09` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:184

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsPassedDesert5
// Address:  0xcaba09
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:184


char m_nStatsPassedDesert5;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d700` | — | — | DATA | No |
| `0x57c064` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c084` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681c4c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x6820a8` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e50` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57da98` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dbdc` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
