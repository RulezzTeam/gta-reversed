# Global `PTR_m_nStatsPassedRyder2_0094b340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b340` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0f ba ca 00 00 00 00 00`

**Decoded Value:** `00caba0f`

### C-like Declaration

```c
// Global Variable: PTR_m_nStatsPassedRyder2_0094b340
// Address:  0x94b340
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0f ba ca 00 00 00 00 00
// Decoded value:   00caba0f

pointer PTR_m_nStatsPassedRyder2_0094b340 = 00caba0f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57c3c0` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x681cac` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x682108` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658e7c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57daac` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57dc14` | CAERadioTrackManager::ResetStatistics | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba0f` | — | — | — | DATA | No |
