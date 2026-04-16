# Global `PTR_vtable_0094b678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 83 93 00 00 00 00 00`

**Decoded Value:** `00938370`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b678
// Address:  0x94b678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 83 93 00 00 00 00 00
// Decoded value:   00938370

pointer PTR_vtable_0094b678 = 00938370;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72298c` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722d84` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x736acc` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x736834` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x725094` | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938370` | — | — | — | DATA | No |
