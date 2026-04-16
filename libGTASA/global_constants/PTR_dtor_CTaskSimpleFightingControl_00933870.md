# Global `PTR_~CTaskSimpleFightingControl_00933870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933870` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `40 cf 6d 00 00 00 00 00`

**Decoded Value:** `006dcf40`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleFightingControl_00933870
// Address:  0x933870
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 40 cf 6d 00 00 00 00 00
// Decoded value:   006dcf40

pointer PTR_~CTaskSimpleFightingControl_00933870 = 006dcf40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eab44` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x6eaf50` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x6ea6dc` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x6ede24` | CTaskSimpleFightingControl::Clone | CTaskSimpleFightingControl | DATA | No |
| `0x6e5268` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x6e585c` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x6e4eec` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x6dcf0c` | CTaskSimpleFightingControl::CTaskSimpleFightingControl | CTaskSimpleFightingControl | DATA | No |
| `0x6dcf60` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | DATA | No |
| `0x6dcfa0` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | CTaskSimpleFightingControl | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6dcf40` | CTaskSimpleFightingControl::~CTaskSimpleFightingControl | — | — | DATA | No |
