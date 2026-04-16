# Global `PTR_m_nStatsPassedCasino10_0094c3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `05 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba05`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedCasino10_0094c3e0
// Address:  0x94c3e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 05 ba ca 00 00 00 00 00
// Decoded value:   00caba05

pointer PTR_m_nStatsPassedCasino10_0094c3e0 = 00caba05;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57be24` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c0c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682068` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e04` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da38` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57db9c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba05` | — | — | — | DATA | No |
