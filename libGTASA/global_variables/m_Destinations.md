# Global `m_Destinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f618` |
| **Type** | `CPointList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 316 bytes |

## Comments

**EOL Comment:** formation.h:157

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Destinations
// Address:  0xd9f618
// Type:     CPointList
// Size:     316 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  formation.h:157


CPointList m_Destinations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5a0` | — | — | DATA | No |
| `0x7682f8` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x7686e8` | CFormation::FindCoverPoints | CFormation | WRITE | No |
| `0x7687f0` | CFormation::FindCoverPoints | CFormation | READ | No |
| `0x768818` | CFormation::FindCoverPoints | CFormation | WRITE | No |
| `0x7688f0` | CFormation::FindCoverPoints | CFormation | READ | No |
| `0x768918` | CFormation::FindCoverPoints | CFormation | WRITE | No |
| `0x3379d0` | _GLOBAL__sub_I_formation.cpp | — | WRITE | No |
| `0x767a44` | CFormation::GenerateGatherDestinations | CFormation | WRITE | No |
| `0x767b20` | CFormation::GenerateGatherDestinations | CFormation | WRITE | No |
| `0x767bf8` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | WRITE | No |
| `0x767cbc` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | WRITE | No |
| `0x767d64` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | WRITE | No |
| `0x767d9c` | CFormation::FindNearestAvailableDestination | CFormation | READ | No |
| `0x767eb8` | CFormation::DistributeDestinations | CFormation | READ | No |
