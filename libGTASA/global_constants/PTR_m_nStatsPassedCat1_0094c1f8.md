# Global `PTR_m_nStatsPassedCat1_0094c1f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `06 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba06`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedCat1_0094c1f8
// Address:  0x94c1f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 06 ba ca 00 00 00 00 00
// Decoded value:   00caba06

pointer PTR_m_nStatsPassedCat1_0094c1f8 = 00caba06;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57beb0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c1c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682078` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e10` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da40` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dba8` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba06` | — | — | — | DATA | No |
