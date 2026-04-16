# Global `m_NumActiveBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba480` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** audiozones.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumActiveBoxes
// Address:  0xcba480
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:73


sdword m_NumActiveBoxes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee58` | — | — | DATA | No |
| `0x59bc08` | CAudioZones::Init | CAudioZones | WRITE | No |
| `0x59bc98` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x59bdf0` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x56b438` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5f8` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
