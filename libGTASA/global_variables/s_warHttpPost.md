# Global `s_warHttpPost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bddb8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warHttpPost
// Address:  0x9bddb8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:23


_jmethodID * s_warHttpPost;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc08` | — | — | DATA | No |
| `0x422774` | War_HttpPost | — | READ | No |
| `0x42a2f0` | NVEventJNIInit | — | WRITE | No |
| `0x434de8` | WarHttpInit | — | WRITE | No |
