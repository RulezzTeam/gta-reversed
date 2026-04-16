# Global `PTR_m_nStatsPassedVCrash2_0094d398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `15 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba15`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedVCrash2_0094d398
// Address:  0x94d398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 15 ba ca 00 00 00 00 00
// Decoded value:   00caba15

pointer PTR_m_nStatsPassedVCrash2_0094d398 = 00caba15;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c720` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681d0c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682168` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658ec4` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57daf4` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc5c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba15` | — | — | — | DATA | No |
