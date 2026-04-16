# Global `s_GetDeviceLocale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5b8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_GetDeviceLocale
// Address:  0x9bd5b8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:19


_jmethodID * s_GetDeviceLocale;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a2f0` | — | — | DATA | No |
| `0x432890` | AND_MovieInit | — | WRITE | No |
| `0x41e048` | OS_LanguageUserSelected | — | READ | No |
| `0x41e09c` | AND_DeviceLocale | — | READ | No |
