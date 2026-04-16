# Global `PTR_vtable_00950998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 ea 92 00 00 00 00 00`

**Decoded Value:** `0092eab8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950998
// Address:  0x950998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 ea 92 00 00 00 00 00
// Decoded value:   0092eab8

pointer PTR_vtable_00950998 = 0092eab8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x703a48` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | READ | No |
| `0x55a410` | CEventLeaderExitedCarAsDriver::CloneEditable | CEventLeaderExitedCarAsDriver | READ | No |
| `0x7002b8` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x70077c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x556e8c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | READ | No |
| `0x6ff9ac` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92eab8` | — | — | — | DATA | No |
