# Global `PTR_lastGamepadMask_00950a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 49 9b 00 00 00 00 00`

**Decoded Value:** `009b4908`

### C-like Declaration

```c
// Global Variable: PTR_lastGamepadMask_00950a10
// Address:  0x950a10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 49 9b 00 00 00 00 00
// Decoded value:   009b4908

pointer PTR_lastGamepadMask_00950a10 = 009b4908;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41d724` | OS_GamepadButton | — | READ | No |
| `0x41cd14` | AND_GamepadUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4908` | — | — | — | DATA | No |
