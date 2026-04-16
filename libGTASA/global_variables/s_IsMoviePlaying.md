# Global `s_IsMoviePlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5a0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsMoviePlaying
// Address:  0x9bd5a0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:16


_jmethodID * s_IsMoviePlaying;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9a0` | — | — | DATA | No |
| `0x432800` | AND_MovieInit | — | WRITE | No |
| `0x420600` | OS_MovieIsPlaying | — | READ | No |
| `0x420628` | AND_IsMoviePlaying | — | READ | No |
