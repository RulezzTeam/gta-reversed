# Global `s_MovieKeepAspectRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd620` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieKeepAspectRatio
// Address:  0x9bd620
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:35


_jmethodID * s_MovieKeepAspectRatio;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd18` | — | — | DATA | No |
| `0x433448` | OS_MovieKeepAspectRatio | — | READ | No |
| `0x432afc` | AND_MovieInit | — | WRITE | No |
