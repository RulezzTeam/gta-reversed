# Global `m_nMusicTrackIndexHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaba1c` |
| **Type** | `Int8[14][20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 280 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:189

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nMusicTrackIndexHistory
// Address:  0xcaba1c
// Type:     Int8[14][20]
// Size:     280 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:189


Int8[14][20] m_nMusicTrackIndexHistory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951678` | — | — | DATA | No |
| `0x68194c` | CAERadioTrackManager::Save | CAERadioTrackManager | PARAM | No |
| `0x681e00` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658c74` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57d8a8` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57d070` | CAERadioTrackManager::AddMusicTrackIndexToHistory | CAERadioTrackManager | DATA | No |
| `0x57d0a0` | CAERadioTrackManager::AddMusicTrackIndexToHistory | CAERadioTrackManager | DATA | No |
