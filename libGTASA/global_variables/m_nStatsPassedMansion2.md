# Global `m_nStatsPassedMansion2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba0e` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:186

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsPassedMansion2
// Address:  0xcaba0e
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:186


char m_nStatsPassedMansion2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950090` | — | — | DATA | No |
| `0x57c334` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c354` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681c9c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x6820f8` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e8c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57dad4` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dc18` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
