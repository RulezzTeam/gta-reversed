# Global `s_GetAppId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd688` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_GetAppId
// Address:  0x9bd688
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:53


_jmethodID * s_GetAppId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950728` | — | — | DATA | No |
| `0x432d50` | AND_MovieInit | — | WRITE | No |
| `0x42185c` | OS_SystemGetAppId | — | READ | No |
| `0x421910` | AND_GetAppId | — | READ | No |
