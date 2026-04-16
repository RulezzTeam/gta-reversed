# Global `PTR_m_NumActiveBoxes_0094ee58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 a4 cb 00 00 00 00 00`

**Decoded Value:** `00cba480`

### C-like Declaration

```c
// Global Variable: PTR_m_NumActiveBoxes_0094ee58
// Address:  0x94ee58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 a4 cb 00 00 00 00 00
// Decoded value:   00cba480

pointer PTR_m_NumActiveBoxes_0094ee58 = 00cba480;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bbf8` | CAudioZones::Init | CAudioZones | READ | No |
| `0x59bc94` | CAudioZones::Update | CAudioZones | READ | No |
| `0x56b434` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5f4` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba480` | — | — | — | DATA | No |
