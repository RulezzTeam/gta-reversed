# Global `PTR_m_nStatsCitiesPassed_0094dd88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `02 ba ca 00 00 00 00 00`

**Decoded Value:** `00caba02`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsCitiesPassed_0094dd88
// Address:  0x94dd88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 02 ba ca 00 00 00 00 00
// Decoded value:   00caba02

pointer PTR_m_nStatsCitiesPassed_0094dd88 = 00caba02;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bc74` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681bdc` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682038` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658db4` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57d9f4` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57db7c` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba02` | — | — | — | DATA | No |
