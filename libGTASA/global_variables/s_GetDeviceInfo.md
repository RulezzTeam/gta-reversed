# Global `s_GetDeviceInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5c8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_GetDeviceInfo
// Address:  0x9bd5c8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:21


_jmethodID * s_GetDeviceInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e058` | — | — | DATA | No |
| `0x4328ec` | AND_MovieInit | — | WRITE | No |
| `0x4215ac` | OS_GetDeviceInfo | — | READ | No |
| `0x4215e4` | AND_GetDeviceInfo | — | READ | No |
