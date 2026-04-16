# Global `PTR_m_nStatsPassedDesert1_00950120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `07 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba07`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedDesert1_00950120
// Address:  0x950120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 07 ba ca 00 00 00 00 00
// Decoded value:   00caba07

pointer PTR_m_nStatsPassedDesert1_00950120 = 00caba07;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bf40` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c2c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682088` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e1c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da4c` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dbb4` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba07` | — | — | — | DATA | No |
