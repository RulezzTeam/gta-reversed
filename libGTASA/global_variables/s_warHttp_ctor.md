# Global `s_warHttp_ctor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bddd0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warHttp_ctor
// Address:  0x9bddd0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:26


_jmethodID * s_warHttp_ctor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bec0` | — | — | DATA | No |
| `0x422888` | War_HttpGet | — | READ | No |
| `0x422a44` | War_HttpGetData | — | READ | No |
| `0x4226d4` | War_HttpPost | — | READ | No |
| `0x42a290` | NVEventJNIInit | — | WRITE | No |
| `0x434d88` | WarHttpInit | — | WRITE | No |
| `0x434e98` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434f54` | War_AddHttpGetLineFeeds | — | READ | No |
