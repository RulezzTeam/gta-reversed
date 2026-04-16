# Global `PTR_SetNewVehicle_00941830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941830` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 d2 71 00 00 00 00 00`

**Decoded Value:** `0071d238`

### C-like Declaration

```c
// Global Variable: PTR_SetNewVehicle_00941830
// Address:  0x941830
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 d2 71 00 00 00 00 00
// Decoded value:   0071d238

pointer PTR_SetNewVehicle_00941830 = 0071d238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320f04` | CTaskComplexWalkRoundCar::SetNewVehicle | CTaskComplexWalkRoundCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71d238` | CTaskComplexWalkRoundCar::SetNewVehicle | — | — | DATA | No |
