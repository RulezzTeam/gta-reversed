# Global `PTR_m_nStatsStartedCat2_0094f7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f7f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `17 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba17`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsStartedCat2_0094f7f0
// Address:  0x94f7f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 17 ba ca 00 00 00 00 00
// Decoded value:   00caba17

pointer PTR_m_nStatsStartedCat2_0094f7f0 = 00caba17;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c840` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681d2c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682188` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658edc` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57db0c` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc74` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba17` | — | — | — | DATA | No |
