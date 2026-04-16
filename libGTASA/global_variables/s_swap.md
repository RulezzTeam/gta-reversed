# Global `s_swap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b79c8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:127

**Plate Comment:** s_swap

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_swap
// Address:  0x9b79c8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:127


_jmethodID * s_swap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4280b4` | JNI_OnLoad | — | WRITE | No |
| `0x41e2d8` | OS_ScreenSwapBuffers | — | READ | No |
| `0x41e340` | NVEventEGLSwapBuffers | — | READ | No |
