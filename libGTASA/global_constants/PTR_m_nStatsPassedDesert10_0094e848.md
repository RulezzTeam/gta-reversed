# Global `PTR_m_nStatsPassedDesert10_0094e848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0b ba ca 00 00 00 00 00`

**Decoded Value:** `00caba0b`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedDesert10_0094e848
// Address:  0x94e848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0b ba ca 00 00 00 00 00
// Decoded value:   00caba0b

pointer PTR_m_nStatsPassedDesert10_0094e848 = 00caba0b;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c180` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681c6c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x6820c8` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e4c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57da7c` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dbe4` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba0b` | — | — | — | DATA | No |
