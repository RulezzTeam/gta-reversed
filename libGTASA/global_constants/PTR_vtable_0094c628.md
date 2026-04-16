# Global `PTR_vtable_0094c628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c628` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 63 93 00 00 00 00 00`

**Decoded Value:** `009363b8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c628
// Address:  0x94c628
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 63 93 00 00 00 00 00
// Decoded value:   009363b8

pointer PTR_vtable_0094c628 = 009363b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x703e00` | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | READ | No |
| `0x704034` | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | READ | No |
| `0x70b064` | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | READ | No |
| `0x702b10` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | READ | No |
| `0x7098c4` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | READ | No |
| `0x701f54` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | READ | No |
| `0x7086e4` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | READ | No |
| `0x6ff478` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6ff670` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6ff8c4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe384` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe138` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
| `0x705758` | FUN_00705028 | — | READ | No |
| `0x7043e8` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9363b8` | — | — | — | DATA | No |
