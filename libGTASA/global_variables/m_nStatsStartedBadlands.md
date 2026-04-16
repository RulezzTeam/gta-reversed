# Global `m_nStatsStartedBadlands`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba16` |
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
// Global Variable: m_nStatsStartedBadlands
// Address:  0xcaba16
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:188


char m_nStatsStartedBadlands;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e10` | — | — | DATA | No |
| `0x57c7b4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x57c7d4` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | WRITE | No |
| `0x681d1c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x682178` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658eec` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57db3c` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57dc78` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | WRITE | No |
