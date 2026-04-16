# Global `PTR_ComputeEntitySeekPos_0093b628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b628` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d0 27 76 00 00 00 00 00`

**Decoded Value:** `007627d0`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b628
// Address:  0x93b628
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d0 27 76 00 00 00 00 00
// Decoded value:   007627d0

pointer PTR_ComputeEntitySeekPos_0093b628 = 007627d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x689860` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | DATA | No |
| `0x6907ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7627d0` | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | — | — | DATA | No |
