# Global `PTR_m_nStatsPassedSweet2_0094bea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `13 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba13`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedSweet2_0094bea8
// Address:  0x94bea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 13 ba ca 00 00 00 00 00
// Decoded value:   00caba13

pointer PTR_m_nStatsPassedSweet2_0094bea8 = 00caba13;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c600` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681cec` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682148` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658eac` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57dadc` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc44` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba13` | — | — | — | DATA | No |
