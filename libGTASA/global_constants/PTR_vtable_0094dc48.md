# Global `PTR_vtable_0094dc48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 6a 93 00 00 00 00 00`

**Decoded Value:** `00936a88`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094dc48
// Address:  0x94dc48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 6a 93 00 00 00 00 00
// Decoded value:   00936a88

pointer PTR_vtable_0094dc48 = 00936a88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x709918` | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | READ | No |
| `0x6f05a0` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | READ | No |
| `0x6f0700` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | READ | No |
| `0x687228` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | READ | No |
| `0x6ff4cc` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6ff914` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936a88` | — | — | — | DATA | No |
