# Global `PTR_s_getGamepadTrack_0094f930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f930` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd570`

### C-like Declaration

```c
// Global Variable: PTR_s_getGamepadTrack_0094f930
// Address:  0x94f930
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 d5 9b 00 00 00 00 00
// Decoded value:   009bd570

pointer PTR_s_getGamepadTrack_0094f930 = 009bd570;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43253c` | WarGamepadInit | — | READ | No |
| `0x42a164` | NVEventJNIInit | — | READ | No |
| `0x41d898` | WarGamepad_GetGamepadTrack | — | READ | No |
| `0x41d7e4` | OS_GamepadTouchpad | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd570` | — | — | — | DATA | No |
