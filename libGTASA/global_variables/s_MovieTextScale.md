# Global `s_MovieTextScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd638` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieTextScale
// Address:  0x9bd638
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:39


_jmethodID * s_MovieTextScale;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7f0` | — | — | DATA | No |
| `0x432bb8` | AND_MovieInit | — | WRITE | No |
| `0x420834` | AND_MovieTextScale | — | READ | No |
| `0x4207fc` | OS_MovieTextScale | — | READ | No |
