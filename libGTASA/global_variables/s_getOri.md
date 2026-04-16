# Global `s_getOri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60c8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:145

**Plate Comment:** s_getOri

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getOri
// Address:  0x9b60c8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:145


_jmethodID * s_getOri;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x429fe8` | NVEventJNIInit | — | WRITE | No |
| `0x4278d4` | NVEventGetOrientation | — | READ | No |
