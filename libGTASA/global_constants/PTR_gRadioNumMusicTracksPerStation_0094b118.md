# Global `PTR_gRadioNumMusicTracksPerStation_0094b118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b118` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 27 98 00 00 00 00 00`

**Decoded Value:** `009827d0`

### C-like Declaration

```c
// Global Variable: PTR_gRadioNumMusicTracksPerStation_0094b118
// Address:  0x94b118
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 27 98 00 00 00 00 00
// Decoded value:   009827d0

pointer PTR_gRadioNumMusicTracksPerStation_0094b118 = 009827d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58056c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | READ | No |
| `0x57f5e0` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9827d0` | — | — | — | DATA | No |
