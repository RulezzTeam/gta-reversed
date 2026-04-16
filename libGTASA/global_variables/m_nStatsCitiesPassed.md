# Global `m_nStatsCitiesPassed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba02` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:181

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nStatsCitiesPassed
// Address:  0xcaba02
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:181


char m_nStatsCitiesPassed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd88` | — | — | DATA | No |
| `0x57bc78` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57bc9c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681bdc` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682038` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658dfc` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57da44` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57db88` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
