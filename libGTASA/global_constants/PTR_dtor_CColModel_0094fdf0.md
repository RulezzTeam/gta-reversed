# Global `PTR_~CColModel_0094fdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 45 4a 00 00 00 00 00`

**Decoded Value:** `004a45d4`

### C-like Declaration

```c
// Global Variable: PTR_~CColModel_0094fdf0
// Address:  0x94fdf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 45 4a 00 00 00 00 00
// Decoded value:   004a45d4

pointer PTR_~CColModel_0094fdf0 = 004a45d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332f64` | _GLOBAL__sub_I_TempColModels.cpp | — | READ | No |
| `0x339ed0` | _GLOBAL__sub_I_Weapon.cpp | — | READ | No |
| `0x3378ac` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | READ | No |
| `0x33808c` | _GLOBAL__sub_I_Vehicle.cpp | — | READ | No |
| `0x337534` | _GLOBAL__sub_I_TaskAttack.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a45d4` | CColModel::~CColModel | — | — | DATA | No |
