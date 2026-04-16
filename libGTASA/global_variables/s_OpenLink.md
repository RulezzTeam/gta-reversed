# Global `s_OpenLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd5f0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_OpenLink
// Address:  0x9bd5f0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:27


_jmethodID * s_OpenLink;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d640` | — | — | DATA | No |
| `0x4221f8` | OS_ServiceOpenLink | — | READ | No |
| `0x422260` | AND_OpenLink | — | READ | No |
| `0x4222f4` | OS_ServiceRateApp | — | READ | No |
| `0x4223a8` | OS_ServiceUpdateApp | — | READ | No |
| `0x4329e0` | AND_MovieInit | — | WRITE | No |
