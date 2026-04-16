# Global `m_nNumPedsInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91a5e` |
| **Type** | `Int16[57]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 114 bytes |

## Comments

**EOL Comment:** Population.h:130

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nNumPedsInGroup
// Address:  0xd91a5e
// Type:     Int16[57]
// Size:     114 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:130


Int16[57] m_nNumPedsInGroup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acc8` | — | — | DATA | No |
| `0x4d3a84` | CGangWars::PedStreamedInForThisGang | CGangWars | DATA | No |
| `0x4d3b08` | CGangWars::PickStreamedInPedForThisGang | CGangWars | DATA | No |
| `0x4d3b6c` | CGangWars::PickStreamedInPedForThisGang | CGangWars | DATA | No |
| `0x4d30d4` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x4d3304` | CGangWars::CreateDefendingGroup | CGangWars | DATA | No |
| `0x6cb180` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | DATA | No |
| `0x6cb1e4` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6cb22c` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6cb270` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6cafa8` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | DATA | No |
| `0x4d2200` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d22a4` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2408` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d24c8` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d2ad0` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x661854` | CPopulation::LoadPedGroups | CPopulation | WRITE | No |
| `0x694c74` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
| `0x694c80` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
| `0x694cf0` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
