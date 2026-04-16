# Global `PTR_~CMatrix_0094c5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 74 63 00 00 00 00 00`

**Decoded Value:** `00637438`

### C-like Declaration

```c
// Global Variable: PTR_~CMatrix_0094c5d0
// Address:  0x94c5d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 74 63 00 00 00 00 00
// Decoded value:   00637438

pointer PTR_~CMatrix_0094c5d0 = 00637438;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74a314` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x339f38` | _GLOBAL__sub_I_osw.cpp | — | READ | No |
| `0x49f95c` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x49f9ac` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x49ea04` | CCollision::TestLineOfSight | CCollision | READ | No |
| `0x49ecb0` | CCollision::ProcessLineOfSight | CCollision | READ | No |
| `0x77e5f0` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | READ | No |
| `0x335144` | _GLOBAL__sub_I_Placeable.cpp | — | READ | No |
| `0x334b94` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |
| `0x7e4748` | CSpecialFX::AddWeaponStreak | CSpecialFX | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x637438` | CMatrix::~CMatrix | — | — | DATA | No |
