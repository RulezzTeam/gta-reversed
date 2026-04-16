# Global `s_ScreenSetWakeLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd690` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ScreenSetWakeLock
// Address:  0x9bd690
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:55


_jmethodID * s_ScreenSetWakeLock;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0f0` | — | — | DATA | No |
| `0x432d7c` | AND_MovieInit | — | WRITE | No |
| `0x41fd44` | OS_ScreenSetWakeLock | — | READ | No |
| `0x41fd7c` | AND_ScreenSetWakeLock | — | READ | No |
