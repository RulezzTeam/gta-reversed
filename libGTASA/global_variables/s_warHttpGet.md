# Global `s_warHttpGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bddb0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warHttpGet
// Address:  0x9bddb0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:22


_jmethodID * s_warHttpGet;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd50` | — | — | DATA | No |
| `0x422928` | War_HttpGet | — | READ | No |
| `0x42a2c4` | NVEventJNIInit | — | WRITE | No |
| `0x434dbc` | WarHttpInit | — | WRITE | No |
