# Global `s_IsAppInstalled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5e8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsAppInstalled
// Address:  0x9bd5e8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:26


_jmethodID * s_IsAppInstalled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3b8` | — | — | DATA | No |
| `0x4220fc` | OS_ServiceIsAppInstalled | — | READ | No |
| `0x42217c` | AND_IsAppInstalled | — | READ | No |
| `0x4329ac` | AND_MovieInit | — | WRITE | No |
