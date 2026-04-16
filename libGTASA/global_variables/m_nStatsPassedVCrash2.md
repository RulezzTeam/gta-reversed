# Global `m_nStatsPassedVCrash2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba15` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:188

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsPassedVCrash2
// Address:  0xcaba15
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:188


char m_nStatsPassedVCrash2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d398` | — | — | DATA | No |
| `0x57c724` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c744` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681d0c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682168` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658ee0` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57db38` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dc6c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
