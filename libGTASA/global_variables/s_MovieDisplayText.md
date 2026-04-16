# Global `s_MovieDisplayText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd630` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieDisplayText
// Address:  0x9bd630
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:38


_jmethodID * s_MovieDisplayText;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4a8` | — | — | DATA | No |
| `0x432b58` | AND_MovieInit | — | WRITE | No |
| `0x4207a0` | OS_MovieDisplayText | — | READ | No |
| `0x4207c8` | AND_MovieDisplayText | — | READ | No |
