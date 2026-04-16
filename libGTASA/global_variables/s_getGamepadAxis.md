# Global `s_getGamepadAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd568` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_gamepad.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getGamepadAxis
// Address:  0x9bd568
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_gamepad.cpp:19


_jmethodID * s_getGamepadAxis;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c00` | — | — | DATA | No |
| `0x43251c` | WarGamepadInit | — | WRITE | No |
| `0x42a144` | NVEventJNIInit | — | WRITE | No |
| `0x41d6c4` | WarGamepad_GetGamepadAxis | — | READ | No |
| `0x41ce38` | AND_GamepadUpdate | — | READ | No |
| `0x41ce64` | AND_GamepadUpdate | — | READ | No |
| `0x41ce80` | AND_GamepadUpdate | — | READ | No |
| `0x41ce9c` | AND_GamepadUpdate | — | READ | No |
| `0x41ceb8` | AND_GamepadUpdate | — | READ | No |
| `0x41ced4` | AND_GamepadUpdate | — | READ | No |
