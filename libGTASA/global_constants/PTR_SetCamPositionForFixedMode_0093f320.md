# Global `PTR_SetCamPositionForFixedMode_0093f320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f320` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 80 5b 00 00 00 00 00`

**Decoded Value:** `005b80f0`

### C-like Declaration

```c
// Global Variable: PTR_SetCamPositionForFixedMode_0093f320
// Address:  0x93f320
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 80 5b 00 00 00 00 00
// Decoded value:   005b80f0

pointer PTR_SetCamPositionForFixedMode_0093f320 = 005b80f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c4e4` | CCamera::SetCamPositionForFixedMode | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b80f0` | CCamera::SetCamPositionForFixedMode | — | — | DATA | No |
