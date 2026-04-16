# Struct `CPedDamageResponse`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventDamage`](CEventDamage.md) |
| `param_type` | [`AccountForPedArmour`](../types_funcdefs/AccountForPedArmour.md) |
| `param_type` | [`AccountForPedDamageStats`](../types_funcdefs/AccountForPedDamageStats.md) |
| `param_type` | [`ComputeDamageResponse`](../types_funcdefs/ComputeDamageResponse.md) |
| `param_type` | [`ComputeFireDamage`](../types_funcdefs/ComputeFireDamage.md) |
| `param_type` | [`ComputeWillForceDeath`](../types_funcdefs/ComputeWillForceDeath.md) |
| `param_type` | [`ComputeWillKillPed`](../types_funcdefs/ComputeWillKillPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fHealthLost | float | 4 |  |  |
| 0x4 | m_fArmourLost | float | 4 |  |  |
| 0x8 | m_bKilled | bool | 1 |  |  |
| 0x9 | m_bInstantKill | bool | 1 |  |  |
| 0xa | m_bDamageCalculated | bool | 1 |  |  |
| 0xb | m_bAffectsPed | bool | 1 |  |  |
