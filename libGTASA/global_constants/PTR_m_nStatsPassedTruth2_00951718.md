# Global `PTR_m_nStatsPassedTruth2_00951718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba14`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedTruth2_00951718
// Address:  0x951718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 ba ca 00 00 00 00 00
// Decoded value:   00caba14

pointer PTR_m_nStatsPassedTruth2_00951718 = 00caba14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c690` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681cfc` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682158` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658eb8` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57dae8` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc50` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba14` | — | — | — | DATA | No |
