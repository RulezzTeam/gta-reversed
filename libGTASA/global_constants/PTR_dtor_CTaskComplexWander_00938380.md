# Global `PTR_~CTaskComplexWander_00938380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938380` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 e1 73 00 00 00 00 00`

**Decoded Value:** `0073e150`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWander_00938380
// Address:  0x938380
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 e1 73 00 00 00 00 00
// Decoded value:   0073e150

undefined * PTR_~CTaskComplexWander_00938380 = 0073e150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x722a64` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | DATA | No |
| `0x722e68` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | DATA | No |
| `0x736bd4` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x73693c` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x7250a0` | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73e150` | CTaskComplexWander::~CTaskComplexWander | — | — | DATA | No |
