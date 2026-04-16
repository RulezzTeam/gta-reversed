# Global `isPostLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb9548` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AudioEngine.cpp:169

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: isPostLoading
// Address:  0xcb9548
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AudioEngine.cpp:169


bool isPostLoading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ffc8` | — | — | DATA | No |
| `0x59ab88` | IsPostLoading | — | READ | No |
| `0x59abac` | IsPostLoading | — | WRITE | No |
| `0x59abb4` | IsPostLoading | — | READ | No |
| `0x59ac14` | SetPostLoadingTimer | — | WRITE | No |
