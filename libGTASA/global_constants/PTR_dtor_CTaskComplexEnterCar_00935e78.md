# Global `PTR_~CTaskComplexEnterCar_00935e78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935e78` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 d8 6f 00 00 00 00 00`

**Decoded Value:** `006fd860`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterCar_00935e78
// Address:  0x935e78
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 d8 6f 00 00 00 00 00
// Decoded value:   006fd860

pointer PTR_~CTaskComplexEnterCar_00935e78 = 006fd860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7029a0` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | DATA | No |
| `0x709d50` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | DATA | No |
| `0x701010` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | DATA | No |
| `0x700864` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | DATA | No |
| `0x707f2c` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | DATA | No |
| `0x706ccc` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706f48` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706a88` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd860` | CTaskComplexEnterCar::~CTaskComplexEnterCar | — | — | DATA | No |
