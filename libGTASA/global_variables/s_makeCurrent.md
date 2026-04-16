# Global `s_makeCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b79b8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:128

**Plate Comment:** s_makeCurrent

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_makeCurrent
// Address:  0x9b79b8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:128


_jmethodID * s_makeCurrent;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4280e0` | JNI_OnLoad | — | WRITE | No |
| `0x41f124` | NVEventAppMain | — | READ | No |
| `0x41e11c` | OS_ThreadMakeCurrent | — | READ | No |
| `0x41e184` | NVEventEGLMakeCurrent | — | READ | No |
