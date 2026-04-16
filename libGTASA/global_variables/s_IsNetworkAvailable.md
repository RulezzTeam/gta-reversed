# Global `s_IsNetworkAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd6b0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsNetworkAvailable
// Address:  0x9bd6b0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:61


_jmethodID * s_IsNetworkAvailable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b908` | — | — | DATA | No |
| `0x432e38` | AND_MovieInit | — | WRITE | No |
| `0x41fa6c` | OS_ServiceIsNetworkAvailable | — | READ | No |
| `0x41f278` | NVEventAppMain | — | READ | No |
