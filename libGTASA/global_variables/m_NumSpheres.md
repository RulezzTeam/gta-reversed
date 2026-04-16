# Global `m_NumSpheres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba474` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** audiozones.h:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumSpheres
// Address:  0xcba474
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:69


sdword m_NumSpheres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fde0` | — | — | DATA | No |
| `0x59bbfc` | CAudioZones::Init | CAudioZones | WRITE | No |
| `0x59bc80` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59be38` | CAudioZones::RegisterAudioSphere | CAudioZones | READ | No |
| `0x59be64` | CAudioZones::RegisterAudioSphere | CAudioZones | READ | No |
| `0x59be88` | CAudioZones::RegisterAudioSphere | CAudioZones | WRITE | No |
| `0x59bfac` | CAudioZones::SwitchAudioZone | CAudioZones | READ | No |
