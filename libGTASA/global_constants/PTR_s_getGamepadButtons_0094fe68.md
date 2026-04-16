# Global `PTR_s_getGamepadButtons_0094fe68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd560`

### C-like Declaration

```c
// Global Variable: PTR_s_getGamepadButtons_0094fe68
// Address:  0x94fe68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 d5 9b 00 00 00 00 00
// Decoded value:   009bd560

pointer PTR_s_getGamepadButtons_0094fe68 = 009bd560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4324dc` | WarGamepadInit | — | READ | No |
| `0x42a104` | NVEventJNIInit | — | READ | No |
| `0x41cd10` | AND_GamepadUpdate | — | READ | No |
| `0x41cf64` | WarGamepad_GetGamepadButtons | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd560` | — | — | — | DATA | No |
