# Global `PTR_m_nStatsPassedDesert3_0094ef30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba08`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedDesert3_0094ef30
// Address:  0x94ef30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 ba ca 00 00 00 00 00
// Decoded value:   00caba08

pointer PTR_m_nStatsPassedDesert3_0094ef30 = 00caba08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bfd0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c3c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682098` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e28` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da58` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dbc0` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba08` | — | — | — | DATA | No |
