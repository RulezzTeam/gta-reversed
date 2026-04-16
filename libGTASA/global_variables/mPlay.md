# Global `mPlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4660` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** audiotrack.c:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mPlay
// Address:  0x9b4660
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiotrack.c:47


_jmethodID * mPlay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41a190` | android_open_playback | — | WRITE | No |
| `0x41a5f0` | thread_function | — | READ | No |
| `0x41a69c` | thread_function | — | READ | No |
