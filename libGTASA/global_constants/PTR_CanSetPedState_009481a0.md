# Global `PTR_CanSetPedState_009481a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9481a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 b0 69 00 00 00 00 00`

**Decoded Value:** `0069b018`

### C-like Declaration

```c
// Global Variable: PTR_CanSetPedState_009481a0
// Address:  0x9481a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 b0 69 00 00 00 00 00
// Decoded value:   0069b018

pointer PTR_CanSetPedState_009481a0 = 0069b018;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e1e4` | CPed::CanSetPedState | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b018` | CPed::CanSetPedState | — | — | DATA | No |
