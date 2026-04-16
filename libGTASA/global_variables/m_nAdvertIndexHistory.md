# Global `m_nAdvertIndexHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcabcf4` |
| **Type** | `Int32[14][40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2240 bytes |

## Comments

**EOL Comment:** AERadioTrackManager.h:193

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nAdvertIndexHistory
// Address:  0xcabcf4
// Type:     Int32[14][40]
// Size:     2240 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AERadioTrackManager.h:193


Int32[14][40] m_nAdvertIndexHistory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951630` | — | — | DATA | No |
| `0x57b808` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b840` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b8f0` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x57b924` | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | No |
| `0x681b68` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x681f54` | CAERadioTrackManager::Load | CAERadioTrackManager | PARAM | No |
| `0x658c6c` | CAERadioTrackManager::Initialise | CAERadioTrackManager | PARAM | No |
| `0x57fa54` | CAERadioTrackManager::ChooseAdvertIndex | CAERadioTrackManager | DATA | No |
| `0x57d8a0` | CAERadioTrackManager::Reset | CAERadioTrackManager | PARAM | No |
| `0x57d100` | CAERadioTrackManager::AddAdvertIndexToHistory | CAERadioTrackManager | DATA | No |
| `0x57d138` | CAERadioTrackManager::AddAdvertIndexToHistory | CAERadioTrackManager | DATA | No |
