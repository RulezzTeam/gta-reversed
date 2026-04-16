# Global `m_nDJBanterIndexHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcac5b4` |
| **Type** | `Int32[14][15]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 840 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nDJBanterIndexHistory
// Address:  0xcac5b4
// Type:     Int32[14][15]
// Size:     840 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:194


Int32[14][15] m_nDJBanterIndexHistory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e280` | — | — | DATA | No |
| `0x57b860` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b89c` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b948` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b984` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x681b9c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x681f74` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658c9c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | WRITE | No |
| `0x580784` | CAERadioTrackManager::ChooseDJBanterIndexFromList | CAERadioTrackManager | DATA | No |
| `0x57fd9c` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | DATA | No |
| `0x57d8d0` | CAERadioTrackManager::Reset | CAERadioTrackManager | WRITE | No |
| `0x57d158` | CAERadioTrackManager::AddDJBanterIndexToHistory | CAERadioTrackManager | DATA | No |
| `0x57d194` | CAERadioTrackManager::AddDJBanterIndexToHistory | CAERadioTrackManager | DATA | No |
