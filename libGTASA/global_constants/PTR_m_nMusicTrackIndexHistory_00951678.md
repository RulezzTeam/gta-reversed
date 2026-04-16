# Global `PTR_m_nMusicTrackIndexHistory_00951678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c ba ca 00 00 00 00 00`

**Decoded Value:** `00caba1c`

### C-like Declaration

```c
// Global Variable: PTR_m_nMusicTrackIndexHistory_00951678
// Address:  0x951678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c ba ca 00 00 00 00 00
// Decoded value:   00caba1c

pointer PTR_m_nMusicTrackIndexHistory_00951678 = 00caba1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x681934` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x681de0` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658c08` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x580570` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | READ | No |
| `0x57f5f4` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | READ | No |
| `0x57d83c` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57d060` | CAERadioTrackManager::AddMusicTrackIndexToHistory | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaba1c` | — | — | — | DATA | No |
