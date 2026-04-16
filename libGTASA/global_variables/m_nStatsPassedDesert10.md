# Global `m_nStatsPassedDesert10`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba0b` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:185

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsPassedDesert10
// Address:  0xcaba0b
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:185


char m_nStatsPassedDesert10;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e848` | — | — | DATA | No |
| `0x57c184` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c1a4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681c6c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x6820c8` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e68` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57dab0` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dbf4` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
