# Global `PTR_~CEvent_00936b88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936b88` |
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
// Global Variable: PTR_~CEvent_00936b88
// Address:  0x936b88
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 c3 54 00 00 00 00 00
// Decoded value:   0054c380

undefined * PTR_~CEvent_00936b88 = 0054c380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x709ca0` | CEventLeaderQuitEnteringCarAsDriver::Clone | CEventLeaderQuitEnteringCarAsDriver | DATA | No |
| `0x6ffce8` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6ffebc` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | DATA | No |
| `0x7000dc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | DATA | No |
| `0x7003e4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | DATA | No |
| `0x6ff3a8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6fe50c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c380` | CEvent::~CEvent | — | — | DATA | No |
