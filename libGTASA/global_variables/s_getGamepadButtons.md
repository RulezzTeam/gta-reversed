# Global `s_getGamepadButtons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd560` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_gamepad.cpp:18

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getGamepadButtons
// Address:  0x9bd560
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_gamepad.cpp:18


_jmethodID * s_getGamepadButtons;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe68` | — | — | DATA | No |
| `0x4324ec` | WarGamepadInit | — | WRITE | No |
| `0x42a114` | NVEventJNIInit | — | WRITE | No |
| `0x41cd98` | AND_GamepadUpdate | — | READ | No |
| `0x41cf74` | WarGamepad_GetGamepadButtons | — | READ | No |
