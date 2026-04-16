# Global `daysInMonth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985cc8` |
| **Type** | `uint8[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Clock.h:15

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1f 1d 1f 1e 1f 1e 1f 1f 1e 1f 1e 1f`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: daysInMonth
// Address:  0x985cc8
// Type:     uint8[12]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Clock.h:15

// Raw bytes (hex): 1f 1d 1f 1e 1f 1e 1f 1f 1e 1f 1e 1f
// Decoded value:   

uint8[12] daysInMonth = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab00` | — | — | DATA | No |
| `0x57bc20` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | DATA | No |
| `0x57eafc` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | DATA | No |
| `0x57df94` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | DATA | No |
