# Global `PTR_~CTaskComplexEnterBoatAsDriver_009362d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9362d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `68 23 70 00 00 00 00 00`

**Decoded Value:** `00702368`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterBoatAsDriver_009362d8
// Address:  0x9362d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 68 23 70 00 00 00 00 00
// Decoded value:   00702368

pointer PTR_~CTaskComplexEnterBoatAsDriver_009362d8 = 00702368;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70ad74` | CTaskComplexEnterBoatAsDriver::Clone | CTaskComplexEnterBoatAsDriver | DATA | No |
| `0x702388` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | DATA | No |
| `0x70233c` | CTaskComplexEnterBoatAsDriver::CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | DATA | No |
| `0x7023c8` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | CTaskComplexEnterBoatAsDriver | DATA | No |
| `0x6fed64` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6fe5a8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6fe0dc` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x702368` | CTaskComplexEnterBoatAsDriver::~CTaskComplexEnterBoatAsDriver | — | — | DATA | No |
