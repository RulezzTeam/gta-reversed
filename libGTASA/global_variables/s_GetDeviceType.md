# Global `s_GetDeviceType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5c0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_GetDeviceType
// Address:  0x9bd5c0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:20


_jmethodID * s_GetDeviceType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0d0` | — | — | DATA | No |
| `0x4328bc` | AND_MovieInit | — | WRITE | No |
| `0x41f960` | AND_DeviceType | — | READ | No |
| `0x41f67c` | AND_SystemInitialize | — | READ | No |
| `0x41f174` | NVEventAppMain | — | READ | No |
