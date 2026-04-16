# Global `m_nStatsPassedRyder2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba0f` |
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
// Global Variable: m_nStatsPassedRyder2
// Address:  0xcaba0f
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:186


char m_nStatsPassedRyder2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b340` | — | — | DATA | No |
| `0x57c3c4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c3e4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681cac` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682108` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e98` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57dae0` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dc24` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
