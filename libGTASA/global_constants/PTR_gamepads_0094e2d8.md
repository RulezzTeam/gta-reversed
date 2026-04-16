# Global `PTR_gamepads_0094e2d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 5a 9b 00 00 00 00 00`

**Decoded Value:** `009b5a70`

### C-like Declaration

```c
// Global Variable: PTR_gamepads_0094e2d8
// Address:  0x94e2d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 5a 9b 00 00 00 00 00
// Decoded value:   009b5a70

pointer PTR_gamepads_0094e2d8 = 009b5a70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3324f4` | __cxx_global_array_dtor.42 | — | READ | No |
| `0x332708` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |
| `0x4271d0` | LIB_GamepadState | — | READ | No |
| `0x41e468` | LIB_InputUpdate | — | READ | No |
| `0x41d4e8` | LIB_InputEvent | — | READ | No |
| `0x41d3f4` | LIB_InputEvent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b5a70` | — | — | — | DATA | No |
