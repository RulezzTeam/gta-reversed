# Global `PTR_vtable_0094a130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 3d 93 00 00 00 00 00`

**Decoded Value:** `00933d70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a130
// Address:  0x94a130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 3d 93 00 00 00 00 00
// Decoded value:   00933d70

pointer PTR_vtable_0094a130 = 00933d70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e3b5c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | READ | No |
| `0x6e36f8` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | READ | No |
| `0x6eebfc` | CTaskComplexKillPedOnFootMelee::Clone | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x6e4c00` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x6e4ba8` | CTaskComplexKillPedOnFootMelee::CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | READ | No |
| `0x6e4c40` | CTaskComplexKillPedOnFootMelee::~CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933d70` | — | — | — | DATA | No |
