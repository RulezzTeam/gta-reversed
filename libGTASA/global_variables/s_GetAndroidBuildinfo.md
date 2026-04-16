# Global `s_GetAndroidBuildinfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5d0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_GetAndroidBuildinfo
// Address:  0x9bd5d0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:22


_jmethodID * s_GetAndroidBuildinfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e9c8` | — | — | DATA | No |
| `0x432920` | AND_MovieInit | — | WRITE | No |
| `0x4214c0` | OS_SystemGetBuildinfo | — | READ | No |
| `0x421798` | AND_GetAndroidBuildinfo | — | READ | No |
| `0x41f6ac` | AND_SystemInitialize | — | READ | No |
| `0x41f71c` | AND_SystemInitialize | — | READ | No |
| `0x41f78c` | AND_SystemInitialize | — | READ | No |
