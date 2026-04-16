# Global `s_MovieSetText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd628` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MovieSetText
// Address:  0x9bd628
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:37


_jmethodID * s_MovieSetText;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cba8` | — | — | DATA | No |
| `0x432b2c` | AND_MovieInit | — | WRITE | No |
| `0x42067c` | OS_MovieSetText | — | READ | No |
| `0x4206fc` | AND_MovieSetText | — | READ | No |
