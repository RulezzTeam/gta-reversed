# Global `s_MovieClearText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd640` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieClearText
// Address:  0x9bd640
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:40


_jmethodID * s_MovieClearText;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508d8` | — | — | DATA | No |
| `0x432b84` | AND_MovieInit | — | WRITE | No |
| `0x420778` | AND_MovieClearText | — | READ | No |
| `0x420750` | OS_MovieClearText | — | READ | No |
