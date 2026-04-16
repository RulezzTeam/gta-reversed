# Global `s_warAddLineFeeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bddc8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warAddLineFeeds
// Address:  0x9bddc8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:25


_jmethodID * s_warAddLineFeeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b718` | — | — | DATA | No |
| `0x42a344` | NVEventJNIInit | — | WRITE | No |
| `0x434e44` | WarHttpInit | — | WRITE | No |
| `0x434fe0` | War_AddHttpGetLineFeeds | — | READ | No |
