# Global `s_ConvertToBitmap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd6d0` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_media.cpp:68

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ConvertToBitmap
// Address:  0x9bd6d0
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:68


_jmethodID * s_ConvertToBitmap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951980` | — | — | DATA | No |
| `0x433528` | AND_CreateBitmap | — | READ | No |
| `0x433590` | AND_VibratePhone | — | READ | No |
| `0x432ef0` | AND_MovieInit | — | WRITE | No |
