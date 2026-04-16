# Global `PTR_m_nStatsPassedCasino3_0094e1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e1b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `03 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba03`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedCasino3_0094e1b0
// Address:  0x94e1b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 03 ba ca 00 00 00 00 00
// Decoded value:   00caba03

pointer PTR_m_nStatsPassedCasino3_0094e1b0 = 00caba03;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bd08` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681bec` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682048` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658df0` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da20` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57db84` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba03` | — | — | — | DATA | No |
