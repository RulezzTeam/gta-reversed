# Global `PTR_~CTaskComplexLeaveCar_009363c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9363c8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d4 86 70 00 00 00 00 00`

**Decoded Value:** `007086d4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexLeaveCar_009363c8
// Address:  0x9363c8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 86 70 00 00 00 00 00
// Decoded value:   007086d4

pointer PTR_~CTaskComplexLeaveCar_009363c8 = 007086d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x703e14` | CTaskComplexLeaveAnyCar::CreateFirstSubTask | CTaskComplexLeaveAnyCar | DATA | No |
| `0x704044` | CTaskComplexLeaveCarAndWander::CreateSubTask | CTaskComplexLeaveCarAndWander | DATA | No |
| `0x70b074` | CTaskComplexLeaveCar::Clone | CTaskComplexLeaveCar | DATA | No |
| `0x702b20` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | DATA | No |
| `0x7098d8` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | DATA | No |
| `0x701f60` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | DATA | No |
| `0x7086f4` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | DATA | No |
| `0x6ff488` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6ff680` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6ff8d4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6fe390` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6fe144` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | DATA | No |
| `0x705768` | FUN_00705028 | — | DATA | No |
| `0x7043fc` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7086d4` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | — | — | DATA | No |
