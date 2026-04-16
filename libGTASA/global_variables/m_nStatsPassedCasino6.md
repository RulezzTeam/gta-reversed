# Global `m_nStatsPassedCasino6`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba04` |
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
// Global Variable: m_nStatsPassedCasino6
// Address:  0xcaba04
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:183


char m_nStatsPassedCasino6;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505e0` | — | — | DATA | No |
| `0x57bd98` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bdb8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681bfc` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682058` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658e14` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57da5c` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dba0` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
