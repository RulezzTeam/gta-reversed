# Global `s_IsWifiAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd6b8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:62

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsWifiAvailable
// Address:  0x9bd6b8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:62


_jmethodID * s_IsWifiAvailable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca60` | — | — | DATA | No |
| `0x432e64` | AND_MovieInit | — | WRITE | No |
| `0x41fa38` | OS_ServiceIsWifiAvailable | — | READ | No |
| `0x41f250` | NVEventAppMain | — | READ | No |
