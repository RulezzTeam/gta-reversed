# Global `m_Peds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f850` |
| **Type** | `CPedList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 248 bytes |

## Comments

**EOL Comment:** formation.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Peds
// Address:  0xd9f850
// Type:     CPedList
// Size:     248 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  formation.h:159


CPedList m_Peds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f00` | — | — | DATA | No |
| `0x7682c8` | CFormation::DistributeDestinations_CoverPoints | CFormation | PARAM | No |
| `0x7682d8` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x768418` | CFormation::DistributeDestinations_PedsToAttack | CFormation | PARAM | No |
| `0x768420` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x7685d8` | CFormation::ReturnTargetPedForPed | CFormation | READ | No |
| `0x337a04` | _GLOBAL__sub_I_formation.cpp | — | WRITE | No |
| `0x767e94` | CFormation::DistributeDestinations | CFormation | PARAM | No |
| `0x767e9c` | CFormation::DistributeDestinations | CFormation | READ | No |
