# Global `m_aActiveBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba4ac` |
| **Type** | `Int32[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** audiozones.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aActiveBoxes
// Address:  0xcba4ac
// Type:     Int32[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:76


Int32[10] m_aActiveBoxes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cda0` | — | — | DATA | No |
| `0x59bde8` | CAudioZones::Update | CAudioZones | WRITE | No |
| `0x56b454` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | READ | No |
| `0x56c614` | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | READ | No |
