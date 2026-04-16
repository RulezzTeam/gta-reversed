# Global `PTR_lastGamepadAxis_0094dc88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 48 9b 00 00 00 00 00`

**Decoded Value:** `009b48a8`

### C-like Declaration

```c
// Global Variable: PTR_lastGamepadAxis_0094dc88
// Address:  0x94dc88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 48 9b 00 00 00 00 00
// Decoded value:   009b48a8

pointer PTR_lastGamepadAxis_0094dc88 = 009b48a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41efb8` | NVEventAppMain | — | READ | No |
| `0x41d77c` | OS_GamepadAxis | — | READ | No |
| `0x41ce4c` | AND_GamepadUpdate | — | READ | No |
| `0x41ccbc` | AND_GamepadInitialize | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b48a8` | — | — | — | DATA | No |
