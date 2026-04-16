# Global `PTR_m_nStatsPassedStrap4_0094ad48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `12 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba12`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedStrap4_0094ad48
// Address:  0x94ad48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 12 ba ca 00 00 00 00 00
// Decoded value:   00caba12

pointer PTR_m_nStatsPassedStrap4_0094ad48 = 00caba12;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c570` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681cdc` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682138` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658ea0` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57dad0` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc38` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba12` | — | — | — | DATA | No |
