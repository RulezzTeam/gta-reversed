# Global `ms_displacements`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd89be0` |
| **Type** | `SArray<CVector>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** PedAttractor.h:320

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_displacements
// Address:  0xd89be0
// Type:     SArray<CVector>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedAttractor.h:320


SArray<CVector> ms_displacements;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2f8` | — | — | DATA | No |
| `0x6a0ab4` | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | READ | No |
| `0x6a0b08` | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | WRITE | No |
| `0x336e4c` | _GLOBAL__sub_I_PedAttractor.cpp | — | WRITE | No |
| `0x336e3c` | _GLOBAL__sub_I_PedAttractor.cpp | — | PARAM | No |
