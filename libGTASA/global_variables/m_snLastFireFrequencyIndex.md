# Global `m_snLastFireFrequencyIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaaf98` |
| **Type** | `Int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEFireAudioEntity.h:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snLastFireFrequencyIndex
// Address:  0xcaaf98
// Type:     Int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEFireAudioEntity.h:61


char m_snLastFireFrequencyIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a918` | — | — | DATA | No |
| `0x570d64` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | READ | No |
| `0x570d98` | CAEFireAudioEntity::PlayFireSounds | CAEFireAudioEntity | WRITE | No |
