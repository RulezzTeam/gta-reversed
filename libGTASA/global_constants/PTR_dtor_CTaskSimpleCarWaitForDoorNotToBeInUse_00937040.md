# Global `PTR_~CTaskSimpleCarWaitForDoorNotToBeInUse_00937040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x937040` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 03 71 00 00 00 00 00`

**Decoded Value:** `007103b4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarWaitForDoorNotToBeInUse_00937040
// Address:  0x937040
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 03 71 00 00 00 00 00
// Decoded value:   007103b4

pointer PTR_~CTaskSimpleCarWaitForDoorNotToBeInUse_00937040 = 007103b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x710380` | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | No |
| `0x710414` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | No |
| `0x7103d4` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | No |
| `0x7105f8` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | DATA | No |
| `0x716a4c` | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | No |
| `0x70cec0` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | DATA | No |
| `0x70cfe8` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7103b4` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | — | — | DATA | No |
