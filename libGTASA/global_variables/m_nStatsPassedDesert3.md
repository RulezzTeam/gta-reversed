# Global `m_nStatsPassedDesert3`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba08` |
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
// Global Variable: m_nStatsPassedDesert3
// Address:  0xcaba08
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:184


char m_nStatsPassedDesert3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef30` | — | — | DATA | No |
| `0x57bfd4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bff4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681c3c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682098` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e44` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57da8c` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dbd0` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
