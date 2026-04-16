# Global `m_aFinalPedLinkToDestinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f968` |
| **Type** | `Int32[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** formation.h:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aFinalPedLinkToDestinations
// Address:  0xd9f968
// Type:     Int32[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  formation.h:161


Int32[8] m_aFinalPedLinkToDestinations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950158` | — | — | DATA | No |
| `0x7682fc` | CFormation::DistributeDestinations_CoverPoints | CFormation | WRITE | No |
| `0x76834c` | CFormation::DistributeDestinations_CoverPoints | CFormation | READ | No |
| `0x7683d4` | CFormation::DistributeDestinations_CoverPoints | CFormation | DATA | No |
| `0x768440` | CFormation::DistributeDestinations_PedsToAttack | CFormation | WRITE | No |
| `0x7684fc` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x7685a4` | CFormation::DistributeDestinations_PedsToAttack | CFormation | DATA | No |
| `0x768600` | CFormation::ReturnTargetPedForPed | CFormation | READ | No |
| `0x768654` | CFormation::ReturnDestinationForPed | CFormation | READ | No |
| `0x768244` | CFormation::DistributeDestinations | CFormation | PARAM | No |
