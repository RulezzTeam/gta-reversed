# Global `PTR_~CTaskSimpleGunControl_00933940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933940` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f4 02 6e 00 00 00 00 00`

**Decoded Value:** `006e02f4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleGunControl_00933940
// Address:  0x933940
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f4 02 6e 00 00 00 00 00
// Decoded value:   006e02f4

pointer PTR_~CTaskSimpleGunControl_00933940 = 006e02f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eb554` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | DATA | No |
| `0x6e0274` | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | DATA | No |
| `0x6e0314` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | DATA | No |
| `0x6e0354` | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | DATA | No |
| `0x6e6dc8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6ee1c8` | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | DATA | No |
| `0x6e623c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e02f4` | CTaskSimpleGunControl::~CTaskSimpleGunControl | — | — | DATA | No |
