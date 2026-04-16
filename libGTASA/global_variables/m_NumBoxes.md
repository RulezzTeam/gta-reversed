# Global `m_NumBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba478` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** audiozones.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumBoxes
// Address:  0xcba478
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiozones.h:70


sdword m_NumBoxes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7c8` | — | — | DATA | No |
| `0x59bc00` | CAudioZones::Init | CAudioZones | WRITE | No |
| `0x59bd1c` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59bee0` | CAudioZones::RegisterAudioBox | CAudioZones | READ | No |
| `0x59bf14` | CAudioZones::RegisterAudioBox | CAudioZones | READ | No |
| `0x59bf60` | CAudioZones::RegisterAudioBox | CAudioZones | WRITE | No |
