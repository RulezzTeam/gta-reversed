# Global `s_SendTimedStatEventEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd660` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_SendTimedStatEventEnd
// Address:  0x9bd660
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:45


_jmethodID * s_SendTimedStatEventEnd;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f28` | — | — | DATA | No |
| `0x433038` | OS_SendTimedStatEventEnd | — | READ | No |
| `0x432c70` | AND_MovieInit | — | WRITE | No |
