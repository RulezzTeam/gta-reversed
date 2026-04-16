# Global `m_nStatsPassedCasino3`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba03` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:183

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsPassedCasino3
// Address:  0xcaba03
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:183


char m_nStatsPassedCasino3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1b0` | — | — | DATA | No |
| `0x57bd0c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bd2c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681bec` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682048` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e08` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57da50` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57db94` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
