# Global `m_nIdentIndexHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcabb34` |
| **Type** | `Int32[14][8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 448 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:192

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nIdentIndexHistory
// Address:  0xcabb34
// Type:     Int32[14][8]
// Size:     448 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:192


Int32[14][8] m_nIdentIndexHistory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebb8` | — | — | DATA | No |
| `0x57b7d0` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b7e4` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b8b8` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b8cc` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x681a44` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x681ef4` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658c7c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x57f820` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | DATA | No |
| `0x57d8b0` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57d0c8` | CAERadioTrackManager::AddIdentIndexToHistory | CAERadioTrackManager | DATA | No |
| `0x57d0dc` | CAERadioTrackManager::AddIdentIndexToHistory | CAERadioTrackManager | DATA | No |
