# Global `s_PlayMovieInWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd588` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:13

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_PlayMovieInWindow
// Address:  0x9bd588
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:13


_jmethodID * s_PlayMovieInWindow;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7c8` | — | — | DATA | No |
| `0x432764` | AND_MovieInit | — | WRITE | No |
| `0x420108` | AND_PlayMovie | — | READ | No |
| `0x4201e0` | AND_PlayMovie | — | READ | No |
| `0x4202e8` | OS_MoviePlayinWindow | — | READ | No |
| `0x42036c` | OS_MoviePlayinWindow | — | READ | No |
| `0x420480` | AND_MoviePlayInWindow | — | READ | No |
| `0x41fea4` | OS_MoviePlay | — | READ | No |
| `0x41ff34` | OS_MoviePlay | — | READ | No |
