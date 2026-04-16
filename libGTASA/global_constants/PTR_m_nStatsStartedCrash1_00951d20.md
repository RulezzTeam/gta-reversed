# Global `PTR_m_nStatsStartedCrash1_00951d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba18`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsStartedCrash1_00951d20
// Address:  0x951d20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ba ca 00 00 00 00 00
// Decoded value:   00caba18

pointer PTR_m_nStatsStartedCrash1_00951d20 = 00caba18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c8d0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681d3c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682198` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658ee8` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57db18` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc80` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba18` | — | — | — | DATA | No |
