# Global `s_unMakeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b79c0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:129

**Plate Comment:** s_unMakeCurrent

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_unMakeCurrent
// Address:  0x9b79c0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:129


_jmethodID * s_unMakeCurrent;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x428108` | JNI_OnLoad | — | WRITE | No |
| `0x41f2b0` | NVEventAppMain | — | READ | No |
| `0x41e1ec` | OS_ThreadUnmakeCurrent | — | READ | No |
| `0x41e25c` | NVEventEGLUnmakeCurrent | — | READ | No |
