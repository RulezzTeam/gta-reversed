# Global `s_warHttp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdda0` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warHttp
// Address:  0x9bdda0
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:19


_jobject * s_warHttp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de88` | — | — | DATA | No |
| `0x422860` | War_HttpGet | — | READ | No |
| `0x422898` | War_HttpGet | — | WRITE | No |
| `0x4228b0` | War_HttpGet | — | WRITE | No |
| `0x422914` | War_HttpGet | — | READ | No |
| `0x422a1c` | War_HttpGetData | — | READ | No |
| `0x422a54` | War_HttpGetData | — | WRITE | No |
| `0x422a6c` | War_HttpGetData | — | WRITE | No |
| `0x422ad0` | War_HttpGetData | — | READ | No |
| `0x4226ac` | War_HttpPost | — | READ | No |
| `0x4226e4` | War_HttpPost | — | WRITE | No |
| `0x4226fc` | War_HttpPost | — | WRITE | No |
| `0x422760` | War_HttpPost | — | READ | No |
| `0x434e64` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434ea8` | WarHttp_EnsureInitialized | — | WRITE | No |
| `0x434ec0` | WarHttp_EnsureInitialized | — | WRITE | No |
| `0x434f2c` | War_AddHttpGetLineFeeds | — | READ | No |
| `0x434f64` | War_AddHttpGetLineFeeds | — | WRITE | No |
| `0x434f7c` | War_AddHttpGetLineFeeds | — | WRITE | No |
| `0x434fcc` | War_AddHttpGetLineFeeds | — | READ | No |
