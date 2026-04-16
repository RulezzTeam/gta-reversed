# Global `m_nStatsPassedRiot1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba10` |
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
// Global Variable: m_nStatsPassedRiot1
// Address:  0xcaba10
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:186


char m_nStatsPassedRiot1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c090` | — | — | DATA | No |
| `0x57c454` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c474` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681cbc` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682118` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658ea4` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57daec` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dc30` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
