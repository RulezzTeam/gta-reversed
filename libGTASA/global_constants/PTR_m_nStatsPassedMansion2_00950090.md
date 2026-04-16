# Global `PTR_m_nStatsPassedMansion2_00950090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e ba ca 00 00 00 00 00`

**Decoded Value:** `00caba0e`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedMansion2_00950090
// Address:  0x950090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e ba ca 00 00 00 00 00
// Decoded value:   00caba0e

pointer PTR_m_nStatsPassedMansion2_00950090 = 00caba0e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c330` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c9c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x6820f8` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e70` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57daa0` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc08` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba0e` | — | — | — | DATA | No |
