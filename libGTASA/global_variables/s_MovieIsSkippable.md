# Global `s_MovieIsSkippable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd598` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:15

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieIsSkippable
// Address:  0x9bd598
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:15


_jmethodID * s_MovieIsSkippable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951720` | — | — | DATA | No |
| `0x4327cc` | AND_MovieInit | — | WRITE | No |
| `0x420154` | AND_PlayMovie | — | READ | No |
| `0x420330` | OS_MoviePlayinWindow | — | READ | No |
| `0x4203b8` | OS_MoviePlayinWindow | — | READ | No |
| `0x4204cc` | AND_MoviePlayInWindow | — | READ | No |
| `0x420570` | AND_MovieIsSkippable | — | READ | No |
| `0x420538` | OS_MovieSetSkippable | — | READ | No |
| `0x41fef0` | OS_MoviePlay | — | READ | No |
