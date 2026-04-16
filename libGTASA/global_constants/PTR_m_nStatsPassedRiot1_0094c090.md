# Global `PTR_m_nStatsPassedRiot1_0094c090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba10`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedRiot1_0094c090
// Address:  0x94c090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ba ca 00 00 00 00 00
// Decoded value:   00caba10

pointer PTR_m_nStatsPassedRiot1_0094c090 = 00caba10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c450` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681cbc` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682118` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e88` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57dab8` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc20` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba10` | — | — | — | DATA | No |
