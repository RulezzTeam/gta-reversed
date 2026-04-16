# Global `PTR_m_aSpheres_0094d810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 95 cb 00 00 00 00 00`

**Decoded Value:** `00cb9550`

### C-like Declaration

```c
// Global Variable: PTR_m_aSpheres_0094d810
// Address:  0x94d810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 95 cb 00 00 00 00 00
// Decoded value:   00cb9550

pointer PTR_m_aSpheres_0094d810 = 00cb9550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bca4` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59be3c` | CAudioZones::RegisterAudioSphere | CAudioZones | READ | No |
| `0x59bfbc` | CAudioZones::SwitchAudioZone | CAudioZones | READ | No |
| `0x56b40c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5d4` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb9550` | — | — | — | DATA | No |
