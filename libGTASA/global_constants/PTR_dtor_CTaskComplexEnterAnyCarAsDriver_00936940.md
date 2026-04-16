# Global `PTR_~CTaskComplexEnterAnyCarAsDriver_00936940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936940` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `88 7d 70 00 00 00 00 00`

**Decoded Value:** `00707d88`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterAnyCarAsDriver_00936940
// Address:  0x936940
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 88 7d 70 00 00 00 00 00
// Decoded value:   00707d88

pointer PTR_~CTaskComplexEnterAnyCarAsDriver_00936940 = 00707d88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x707d78` | CTaskComplexEnterAnyCarAsDriver::CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | DATA | No |
| `0x706ccc` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706f48` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706a88` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | DATA | No |
| `0x70c82c` | CTaskComplexEnterAnyCarAsDriver::Clone | CTaskComplexEnterAnyCarAsDriver | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x707d88` | CTaskComplexEnterAnyCarAsDriver::~CTaskComplexEnterAnyCarAsDriver | — | — | DATA | No |
