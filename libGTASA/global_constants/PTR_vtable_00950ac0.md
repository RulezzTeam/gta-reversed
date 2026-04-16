# Global `PTR_vtable_00950ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ac0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 39 93 00 00 00 00 00`

**Decoded Value:** `00933930`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950ac0
// Address:  0x950ac0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 39 93 00 00 00 00 00
// Decoded value:   00933930

pointer PTR_vtable_00950ac0 = 00933930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eb548` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | READ | No |
| `0x6e0264` | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | READ | No |
| `0x6e0304` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | READ | No |
| `0x6e0344` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | READ | No |
| `0x6e6dbc` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6ee1b4` | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | READ | No |
| `0x6e6230` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933930` | — | — | — | DATA | No |
