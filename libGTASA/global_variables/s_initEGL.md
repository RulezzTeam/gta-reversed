# Global `s_initEGL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b79b0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:126

**Plate Comment:** s_initEGL

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_initEGL
// Address:  0x9b79b0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:126


_jmethodID * s_initEGL;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x428050` | JNI_OnLoad | — | WRITE | No |
| `0x41e524` | initGraphics | — | READ | No |
| `0x41e598` | NVEventEGLInit | — | READ | No |
