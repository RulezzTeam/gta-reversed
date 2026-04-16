# Global `PTR_~CEvent_0092eac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92eac8` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `80 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c380`

### C-like Declaration

```c
// Global Variable: PTR_~CEvent_0092eac8
// Address:  0x92eac8
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 c3 54 00 00 00 00 00
// Decoded value:   0054c380

undefined * PTR_~CEvent_0092eac8 = 0054c380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x703a5c` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | DATA | No |
| `0x55a41c` | CEventLeaderExitedCarAsDriver::CloneEditable | CEventLeaderExitedCarAsDriver | DATA | No |
| `0x7003e4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | DATA | No |
| `0x70078c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | DATA | No |
| `0x556e9c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | DATA | No |
| `0x6ff9bc` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c380` | CEvent::~CEvent | — | — | DATA | No |
