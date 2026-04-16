# Global `PTR_lastGamepadType_0094c1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc44`

### C-like Declaration

```c
// Global Variable: PTR_lastGamepadType_0094c1e0
// Address:  0x94c1e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 dc 95 00 00 00 00 00
// Decoded value:   0095dc44

pointer PTR_lastGamepadType_0094c1e0 = 0095dc44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41dd10` | AND_KeyboardEvent | — | READ | No |
| `0x41d6dc` | OS_GamepadIsConnected | — | READ | No |
| `0x41d768` | OS_GamepadAxis | — | READ | No |
| `0x41d710` | OS_GamepadButton | — | READ | No |
| `0x41d7cc` | OS_GamepadTouchpad | — | READ | No |
| `0x41cd0c` | AND_GamepadUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc44` | — | — | — | DATA | No |
