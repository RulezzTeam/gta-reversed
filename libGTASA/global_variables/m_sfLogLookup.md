# Global `m_sfLogLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcaadf8` |
| **Type** | `float[50][2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** AEAudioUtility.h:91

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sfLogLookup
// Address:  0xcaadf8
// Type:     float[50][2]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEAudioUtility.h:91


float[50][2] m_sfLogLookup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e158` | — | — | DATA | No |
| `0x6591e8` | CAEAudioUtility::StaticInitialise | CAEAudioUtility | WRITE | No |
| `0x658908` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
