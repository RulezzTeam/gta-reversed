# Global `m_NumActiveSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba47c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** audiozones.h:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumActiveSpheres
// Address:  0xcba47c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:72


sdword m_NumActiveSpheres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ad0` | — | — | DATA | No |
| `0x59bc04` | CAudioZones::Init | CAudioZones | WRITE | No |
| `0x59bc90` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x59bd00` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x56b3ec` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5b4` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
