# Global `PTR_m_nStatsPassedSCrash1_0094c120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `11 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba11`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedSCrash1_0094c120
// Address:  0x94c120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 11 ba ca 00 00 00 00 00
// Decoded value:   00caba11

pointer PTR_m_nStatsPassedSCrash1_0094c120 = 00caba11;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c4e0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681ccc` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682128` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e94` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57dac4` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc2c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba11` | — | — | — | DATA | No |
