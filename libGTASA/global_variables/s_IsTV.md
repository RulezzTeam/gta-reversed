# Global `s_IsTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd6c0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:64

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsTV
// Address:  0x9bd6c0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:64


_jmethodID * s_IsTV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7f0` | — | — | DATA | No |
| `0x432e90` | AND_MovieInit | — | WRITE | No |
| `0x4219dc` | AND_DeviceIsTV | — | READ | No |
| `0x4219a8` | OS_DeviceIsTV | — | READ | No |
