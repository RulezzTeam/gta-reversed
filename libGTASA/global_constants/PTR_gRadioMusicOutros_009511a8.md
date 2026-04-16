# Global `PTR_gRadioMusicOutros_009511a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 39 98 00 00 00 00 00`

**Decoded Value:** `00983970`

### C-like Declaration

```c
// Global Variable: PTR_gRadioMusicOutros_009511a8
// Address:  0x9511a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 39 98 00 00 00 00 00
// Decoded value:   00983970

pointer PTR_gRadioMusicOutros_009511a8 = 00983970;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57e8dc` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | READ | No |
| `0x57e4bc` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | READ | No |
| `0x57d000` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | READ | No |
| `0x57cec4` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | READ | No |
| `0x57ce48` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x983970` | — | — | — | DATA | No |
