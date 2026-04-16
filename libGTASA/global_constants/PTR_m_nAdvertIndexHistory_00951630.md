# Global `PTR_m_nAdvertIndexHistory_00951630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 bc ca 00 00 00 00 00`

**Decoded Value:** `00cabcf4`

### C-like Declaration

```c
// Global Variable: PTR_m_nAdvertIndexHistory_00951630
// Address:  0x951630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 bc ca 00 00 00 00 00
// Decoded value:   00cabcf4

pointer PTR_m_nAdvertIndexHistory_00951630 = 00cabcf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57b7fc` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x57b8e4` | CAERadioTrackManager::Service | CAERadioTrackManager | READ | No |
| `0x68192c` | CAERadioTrackManager::Save | CAERadioTrackManager | READ | No |
| `0x681ddc` | CAERadioTrackManager::Load | CAERadioTrackManager | READ | No |
| `0x658c24` | CAERadioTrackManager::Initialise | CAERadioTrackManager | READ | No |
| `0x57f984` | CAERadioTrackManager::ChooseAdvertIndex | CAERadioTrackManager | READ | No |
| `0x57d858` | CAERadioTrackManager::Reset | CAERadioTrackManager | READ | No |
| `0x57d0f0` | CAERadioTrackManager::AddAdvertIndexToHistory | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcabcf4` | — | — | — | DATA | No |
