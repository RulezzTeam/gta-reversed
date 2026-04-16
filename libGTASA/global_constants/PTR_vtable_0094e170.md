# Global `PTR_vtable_0094e170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e170` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 80 93 00 00 00 00 00`

**Decoded Value:** `00938018`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e170
// Address:  0x94e170
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 80 93 00 00 00 00 00
// Decoded value:   00938018

pointer PTR_vtable_0094e170 = 00938018;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x722a58` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722e5c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722288` | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | READ | No |
| `0x724984` | CTaskComplexTreatAccident::Clone | CTaskComplexTreatAccident | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938018` | — | — | — | DATA | No |
