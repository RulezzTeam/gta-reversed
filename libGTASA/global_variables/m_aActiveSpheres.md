# Global `m_aActiveSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba484` |
| **Type** | `Int32[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** audiozones.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aActiveSpheres
// Address:  0xcba484
// Type:     Int32[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:75


Int32[10] m_aActiveSpheres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951290` | — | — | DATA | No |
| `0x59bcf8` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x56b408` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c5d0` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
