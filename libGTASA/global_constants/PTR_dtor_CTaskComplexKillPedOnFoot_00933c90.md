# Global `PTR_~CTaskComplexKillPedOnFoot_00933c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933c90` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `80 30 6e 00 00 00 00 00`

**Decoded Value:** `006e3080`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexKillPedOnFoot_00933c90
// Address:  0x933c90
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 30 6e 00 00 00 00 00
// Decoded value:   006e3080

pointer PTR_~CTaskComplexKillPedOnFoot_00933c90 = 006e3080;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ebf4c` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | DATA | No |
| `0x6e30e0` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | DATA | No |
| `0x6e30a0` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | DATA | No |
| `0x6e300c` | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | DATA | No |
| `0x6ee94c` | CTaskComplexKillPedOnFoot::Clone | CTaskComplexKillPedOnFoot | DATA | No |
| `0x6eeb10` | CTaskComplexKillPedOnFootStealth::Clone | CTaskComplexKillPedOnFootStealth | DATA | No |
| `0x6ed2d0` | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | DATA | No |
| `0x6ec1f8` | CTaskComplexRoadRage::ControlSubTask | CTaskComplexRoadRage | DATA | No |
| `0x6ec404` | CTaskComplexKillAllThreats::CreateNextSubTask | CTaskComplexKillAllThreats | DATA | No |
| `0x6ec55c` | CTaskComplexKillAllThreats::CreateFirstSubTask | CTaskComplexKillAllThreats | DATA | No |
| `0x6e45a4` | CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | DATA | No |
| `0x6e4684` | CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | DATA | No |
| `0x6ec7ec` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3080` | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | — | — | DATA | No |
