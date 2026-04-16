# Global `lastGamepadAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b48a8` |
| **Type** | `float[4][6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** ANDGamepad.cpp:7

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastGamepadAxis
// Address:  0x9b48a8
// Type:     float[4][6]
// Size:     96 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGamepad.cpp:7


float[4][6] lastGamepadAxis;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc88` | — | — | DATA | No |
| `0x41efb8` | NVEventAppMain | — | PARAM | No |
| `0x41ce58` | AND_GamepadUpdate | — | WRITE | No |
| `0x41ccbc` | AND_GamepadInitialize | — | PARAM | No |
