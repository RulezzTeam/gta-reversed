# Global `PTR_~CTaskComplexTreatAccident_00938028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938028` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a4 22 72 00 00 00 00 00`

**Decoded Value:** `007222a4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexTreatAccident_00938028
// Address:  0x938028
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a4 22 72 00 00 00 00 00
// Decoded value:   007222a4

pointer PTR_~CTaskComplexTreatAccident_00938028 = 007222a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x722a64` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | DATA | No |
| `0x722e68` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | DATA | No |
| `0x722294` | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | DATA | No |
| `0x724994` | CTaskComplexTreatAccident::Clone | CTaskComplexTreatAccident | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7222a4` | CTaskComplexTreatAccident::~CTaskComplexTreatAccident | — | — | DATA | No |
