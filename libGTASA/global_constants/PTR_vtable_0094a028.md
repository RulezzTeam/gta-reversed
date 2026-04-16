# Global `PTR_vtable_0094a028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 70 93 00 00 00 00 00`

**Decoded Value:** `00937030`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a028
// Address:  0x94a028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 70 93 00 00 00 00 00
// Decoded value:   00937030

pointer PTR_vtable_0094a028 = 00937030;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x710374` | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | READ | No |
| `0x710404` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | READ | No |
| `0x7103c4` | CTaskSimpleCarWaitForDoorNotToBeInUse::~CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | READ | No |
| `0x7105ec` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | READ | No |
| `0x716a40` | CTaskSimpleCarWaitForDoorNotToBeInUse::Clone | CTaskSimpleCarWaitForDoorNotToBeInUse | READ | No |
| `0x70ceb4` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x70cfdc` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937030` | — | — | — | DATA | No |
