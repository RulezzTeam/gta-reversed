# Global `s_getGamepadTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd570` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_gamepad.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getGamepadTrack
// Address:  0x9bd570
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_gamepad.cpp:20


_jmethodID * s_getGamepadTrack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f930` | — | — | DATA | No |
| `0x43254c` | WarGamepadInit | — | WRITE | No |
| `0x42a174` | NVEventJNIInit | — | WRITE | No |
| `0x41d8a8` | WarGamepad_GetGamepadTrack | — | READ | No |
| `0x41d8c4` | WarGamepad_GetGamepadTrack | — | READ | No |
| `0x41d7f4` | OS_GamepadTouchpad | — | READ | No |
| `0x41d80c` | OS_GamepadTouchpad | — | READ | No |
