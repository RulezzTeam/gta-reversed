# Global `lastGamepadType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc44` |
| **Type** | `int[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ANDGamepad.cpp:9

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: lastGamepadType
// Address:  0x95dc44
// Type:     int[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDGamepad.cpp:9

// Raw bytes (hex): ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00

int[4] lastGamepadType = 0xffffffff00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c1e0` | — | — | DATA | No |
| `0x41dd20` | AND_KeyboardEvent | — | READ | No |
| `0x41d6e0` | OS_GamepadIsConnected | — | DATA | No |
| `0x41d76c` | OS_GamepadAxis | — | DATA | No |
| `0x41d714` | OS_GamepadButton | — | DATA | No |
| `0x41d7d0` | OS_GamepadTouchpad | — | DATA | No |
| `0x41cd40` | AND_GamepadUpdate | — | READ | No |
| `0x41cd78` | AND_GamepadUpdate | — | WRITE | No |
| `0x41cdbc` | AND_GamepadUpdate | — | READ | No |
