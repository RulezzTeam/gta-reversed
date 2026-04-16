# Global `gRadioNumMusicTracksPerStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9827d0` |
| **Type** | `int[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** RadioLookup.h:201

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00 0c 00 00 00 0f 00 00 00 11 00 00 00 11 00 00 00 10 00 00 00 10 00 00 00 0f 00 00 00 0d 00 00 00 10 00 00 00 12 00 00 00 1f 00 00 00`

### C-like Declaration

```c
// Global Variable: gRadioNumMusicTracksPerStation
// Address:  0x9827d0
// Type:     int[12]
// Size:     48 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RadioLookup.h:201

// Raw bytes (hex): 02 00 00 00 0c 00 00 00 0f 00 00 00 11 00 00 00 11 00 00 00 10 00 00 00 10 00 00 00 0f 00 00 00 0d 00 00 00 10 00 00 00 12 00 00 00 1f 00 00 00

int[12] gRadioNumMusicTracksPerStation = 0x020000000c000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b118` | — | — | DATA | No |
| `0x57f5f0` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | DATA | No |
| `0x57f628` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | DATA | No |
