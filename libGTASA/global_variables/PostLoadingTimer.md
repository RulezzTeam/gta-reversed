# Global `PostLoadingTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb954c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AudioEngine.cpp:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PostLoadingTimer
// Address:  0xcb954c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AudioEngine.cpp:170


int PostLoadingTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e018` | — | — | DATA | No |
| `0x59ab9c` | IsPostLoading | — | READ | No |
| `0x59ac2c` | SetPostLoadingTimer | — | WRITE | No |
