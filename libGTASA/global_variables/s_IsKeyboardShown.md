# Global `s_IsKeyboardShown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4930` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:14

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_IsKeyboardShown
// Address:  0x9b4930
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:14


_jmethodID * s_IsKeyboardShown;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c698` | — | — | DATA | No |
| `0x42a218` | NVEventJNIInit | — | WRITE | No |
| `0x41d9c4` | WarKeyboardInit | — | WRITE | No |
| `0x41de1c` | OS_KeyboardRequest | — | READ | No |
| `0x41dec8` | OS_KeyboardIsSoftVisible | — | READ | No |
