# Global `PTR_m_aBoxes_0094b9f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 95 cb 00 00 00 00 00`

**Decoded Value:** `00cb95a4`

### C-like Declaration

```c
// Global Variable: PTR_m_aBoxes_0094b9f8
// Address:  0x94b9f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 95 cb 00 00 00 00 00
// Decoded value:   00cb95a4

pointer PTR_m_aBoxes_0094b9f8 = 00cb95a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bd2c` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59bee4` | CAudioZones::RegisterAudioBox | CAudioZones | READ | No |
| `0x56b458` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x59c014` | FUN_0059c004 | — | READ | No |
| `0x56c618` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb95a4` | — | — | — | DATA | No |
