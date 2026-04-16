# Global `lastGamepadMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4908` |
| **Type** | `int[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ANDGamepad.cpp:8

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastGamepadMask
// Address:  0x9b4908
// Type:     int[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGamepad.cpp:8


int[4] lastGamepadMask;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a10` | — | — | DATA | No |
| `0x41d72c` | OS_GamepadButton | — | DATA | No |
| `0x41cda4` | AND_GamepadUpdate | — | READ | No |
| `0x41ce14` | AND_GamepadUpdate | — | WRITE | No |
