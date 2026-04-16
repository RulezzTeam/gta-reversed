# Global `m_PedGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ae8` |
| **Type** | `UInt16[57][21]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2394 bytes |

## Comments

**EOL Comment:** Population.h:128

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_PedGroups
// Address:  0xd90ae8
// Type:     UInt16[57][21]
// Size:     2394 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:128


UInt16[57][21] m_PedGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c780` | — | — | DATA | No |
| `0x4d3ab0` | CGangWars::PedStreamedInForThisGang | CGangWars | DATA | No |
| `0x4d3100` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x4d3138` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x6cb194` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | DATA | No |
| `0x6cb204` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6cb24c` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6cb290` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x4d222c` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2264` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d22d0` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2308` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2430` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d24e4` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x661824` | CPopulation::LoadPedGroups | CPopulation | WRITE | No |
| `0x6618a4` | CPopulation::LoadPedGroups | CPopulation | DATA | No |
| `0x6618c0` | CPopulation::LoadPedGroups | CPopulation | DATA | No |
| `0x694c50` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
