# Global `PTR_~CTaskComplexLeaveCar_00936a98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936a98` |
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
// Global Variable: PTR_~CTaskComplexLeaveCar_00936a98
// Address:  0x936a98
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 86 70 00 00 00 00 00
// Decoded value:   007086d4

pointer PTR_~CTaskComplexLeaveCar_00936a98 = 007086d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70992c` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | DATA | No |
| `0x6f061c` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | DATA | No |
| `0x6f0774` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | DATA | No |
| `0x687238` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | DATA | No |
| `0x6ff4d8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |
| `0x6ff920` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7086d4` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | — | — | DATA | No |
