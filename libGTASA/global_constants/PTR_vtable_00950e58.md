# Global `PTR_vtable_00950e58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 3a 93 00 00 00 00 00`

**Decoded Value:** `00933a00`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950e58
// Address:  0x950e58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 3a 93 00 00 00 00 00
// Decoded value:   00933a00

pointer PTR_vtable_00950e58 = 00933a00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eb688` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | READ | No |
| `0x6e150c` | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | READ | No |
| `0x6e1570` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | READ | No |
| `0x6e15b0` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | READ | No |
| `0x6e6524` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6ee4e8` | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933a00` | — | — | — | DATA | No |
