# Global `s_warHttp_class`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdda8` |
| **Type** | `jclass.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jclass *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_http.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warHttp_class
// Address:  0x9bdda8
// Type:     jclass.conflict
// Base type: _jclass *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_http.cpp:20


_jclass * s_warHttp_class;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a338` | — | — | DATA | No |
| `0x422884` | War_HttpGet | — | READ | No |
| `0x422a40` | War_HttpGetData | — | READ | No |
| `0x4226d0` | War_HttpPost | — | READ | No |
| `0x42a240` | NVEventJNIInit | — | WRITE | No |
| `0x42a254` | NVEventJNIInit | — | WRITE | No |
| `0x42a284` | NVEventJNIInit | — | READ | No |
| `0x42a2b8` | NVEventJNIInit | — | READ | No |
| `0x42a2e4` | NVEventJNIInit | — | READ | No |
| `0x42a314` | NVEventJNIInit | — | READ | No |
| `0x434d38` | WarHttpInit | — | WRITE | No |
| `0x434d4c` | WarHttpInit | — | WRITE | No |
| `0x434d7c` | WarHttpInit | — | READ | No |
| `0x434db0` | WarHttpInit | — | READ | No |
| `0x434ddc` | WarHttpInit | — | READ | No |
| `0x434e0c` | WarHttpInit | — | READ | No |
| `0x434e94` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434f50` | War_AddHttpGetLineFeeds | — | READ | No |
