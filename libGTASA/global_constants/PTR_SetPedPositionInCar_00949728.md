# Global `PTR_SetPedPositionInCar_00949728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 df 69 00 00 00 00 00`

**Decoded Value:** `0069dfd8`

### C-like Declaration

```c
// Global Variable: PTR_SetPedPositionInCar_00949728
// Address:  0x949728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 df 69 00 00 00 00 00
// Decoded value:   0069dfd8

pointer PTR_SetPedPositionInCar_00949728 = 0069dfd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330cf4` | CPed::SetPedPositionInCar | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69dfd8` | CPed::SetPedPositionInCar | — | — | DATA | No |
