# Global `PTR_vtable_009500a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 45 93 00 00 00 00 00`

**Decoded Value:** `00934598`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009500a0
// Address:  0x9500a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 45 93 00 00 00 00 00
// Decoded value:   00934598

pointer PTR_vtable_009500a0 = 00934598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fa818` | CTaskSimpleDie::Clone | CTaskSimpleDie | READ | No |
| `0x6f0874` | CTaskSimpleDrown::~CTaskSimpleDrown | CTaskSimpleDrown | READ | No |
| `0x6f0de0` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | READ | No |
| `0x6f0238` | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | READ | No |
| `0x6efd70` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | READ | No |
| `0x6efde4` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | READ | No |
| `0x6efe6c` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | READ | No |
| `0x6eff0c` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | READ | No |
| `0x6efec4` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934598` | — | — | — | DATA | No |
