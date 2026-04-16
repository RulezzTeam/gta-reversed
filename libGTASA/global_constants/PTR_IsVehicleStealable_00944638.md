# Global `PTR_IsVehicleStealable_00944638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 8e 71 00 00 00 00 00`

**Decoded Value:** `00718e04`

### C-like Declaration

```c
// Global Variable: PTR_IsVehicleStealable_00944638
// Address:  0x944638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 8e 71 00 00 00 00 00
// Decoded value:   00718e04

pointer PTR_IsVehicleStealable_00944638 = 00718e04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326b14` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x718e04` | CCarEnterExit::IsVehicleStealable | — | — | DATA | No |
