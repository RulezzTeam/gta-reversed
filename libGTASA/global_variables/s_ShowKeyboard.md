# Global `s_ShowKeyboard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4928` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:13

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ShowKeyboard
// Address:  0x9b4928
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:13


_jmethodID * s_ShowKeyboard;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c648` | — | — | DATA | No |
| `0x42a1e8` | NVEventJNIInit | — | WRITE | No |
| `0x41d99c` | WarKeyboardInit | — | WRITE | No |
| `0x41de70` | OS_KeyboardRequest | — | READ | No |
