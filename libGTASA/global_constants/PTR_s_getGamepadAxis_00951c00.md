# Global `PTR_s_getGamepadAxis_00951c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd568`

### C-like Declaration

```c
// Global Variable: PTR_s_getGamepadAxis_00951c00
// Address:  0x951c00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 d5 9b 00 00 00 00 00
// Decoded value:   009bd568

pointer PTR_s_getGamepadAxis_00951c00 = 009bd568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43250c` | WarGamepadInit | — | READ | No |
| `0x42a134` | NVEventJNIInit | — | READ | No |
| `0x41d6b4` | WarGamepad_GetGamepadAxis | — | READ | No |
| `0x41cd18` | AND_GamepadUpdate | — | READ | No |
| `0x41ce20` | AND_GamepadUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd568` | — | — | — | DATA | No |
