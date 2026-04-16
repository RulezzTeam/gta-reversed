# Global `PTR_vtable_0094cc48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 ae 93 00 00 00 00 00`

**Decoded Value:** `0093ae50`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094cc48
// Address:  0x94cc48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 ae 93 00 00 00 00 00
// Decoded value:   0093ae50

pointer PTR_vtable_0094cc48 = 0093ae50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x759e18` | CTaskComplexPolicePursuit::CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | READ | No |
| `0x759e58` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | READ | No |
| `0x759efc` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | READ | No |
| `0x75da98` | CTaskComplexPolicePursuit::Clone | CTaskComplexPolicePursuit | READ | No |
| `0x75d15c` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | READ | No |
| `0x75d874` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | READ | No |
| `0x75ce48` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93ae50` | — | — | — | DATA | No |
