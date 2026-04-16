# Global `PTR_daysInMonth_0094ab00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 5c 98 00 00 00 00 00`

**Decoded Value:** `00985cc8`

### C-like Declaration

```c
// Global Variable: PTR_daysInMonth_0094ab00
// Address:  0x94ab00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 5c 98 00 00 00 00 00
// Decoded value:   00985cc8

pointer PTR_daysInMonth_0094ab00 = 00985cc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57bc18` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | READ | No |
| `0x5c21b4` | CClock::Update | CClock | READ | No |
| `0x5c234c` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x5c23d8` | CClock::OffsetClockByADay | CClock | READ | No |
| `0x57eaf4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | READ | No |
| `0x57df8c` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x985cc8` | — | — | — | DATA | No |
