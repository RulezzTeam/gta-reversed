# Global `m_DestinationPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f758` |
| **Type** | `CPedList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 248 bytes |

## Comments

**EOL Comment:** formation.h:158

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_DestinationPeds
// Address:  0xd9f758
// Type:     CPedList
// Size:     248 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  formation.h:158


CPedList m_DestinationPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc38` | — | — | DATA | No |
| `0x769888` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | PARAM | No |
| `0x768444` | CFormation::DistributeDestinations_PedsToAttack | CFormation | READ | No |
| `0x3379e0` | _GLOBAL__sub_I_formation.cpp | — | WRITE | No |
