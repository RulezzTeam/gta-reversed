# Global `PTR_m_aActiveSpheres_00951290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951290` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 a4 cb 00 00 00 00 00`

**Decoded Value:** `00cba484`

### C-like Declaration

```c
// Global Variable: PTR_m_aActiveSpheres_00951290
// Address:  0x951290
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 a4 cb 00 00 00 00 00
// Decoded value:   00cba484

pointer PTR_m_aActiveSpheres_00951290 = 00cba484;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bcac` | CAudioZones::Update | CAudioZones | READ | No |
| `0x56b3fc` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5c4` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba484` | — | — | — | DATA | No |
