# Global `s_getGamepadType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd558` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_gamepad.cpp:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getGamepadType
// Address:  0x9bd558
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_gamepad.cpp:17


_jmethodID * s_getGamepadType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbd8` | — | — | DATA | No |
| `0x4324c0` | WarGamepadInit | — | WRITE | No |
| `0x42a0e8` | NVEventJNIInit | — | WRITE | No |
| `0x41cd34` | AND_GamepadUpdate | — | READ | No |
| `0x41cd6c` | AND_GamepadUpdate | — | READ | No |
| `0x41cf3c` | WarGamepad_GetGamepadType | — | READ | No |
