# Struct `CLoadedCarGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/population.h` |
| **Size** | 46 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CLoadedCarGroup::CLoadedCarGroup` |

Related class-like documentation: [`CLoadedCarGroup`](CLoadedCarGroup.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RemoveMember` | `0x319580` | No | [`function doc`](../functions/CLoadedCarGroup_RemoveMember_0x319580.md) |
| `AddMember` | `0x31c610` | No | [`function doc`](../functions/CLoadedCarGroup_AddMember_0x31c610.md) |
| `CountMembers` | `0x31e160` | No | [`function doc`](../functions/CLoadedCarGroup_CountMembers_0x31e160.md) |
| `PickLeastUsedModel` | `0x322280` | No | [`function doc`](../functions/CLoadedCarGroup_PickLeastUsedModel_0x322280.md) |
| `GetMember` | `0x32a610` | No | [`function doc`](../functions/CLoadedCarGroup_GetMember_0x32a610.md) |
| `Clear` | `0x32ac60` | No | [`function doc`](../functions/CLoadedCarGroup_Clear_0x32ac60.md) |
| `PickRandomCar` | `0x32ca10` | No | [`function doc`](../functions/CLoadedCarGroup_PickRandomCar_0x32ca10.md) |
| `SortBasedOnUsage` | `0x3312d0` | No | [`function doc`](../functions/CLoadedCarGroup_SortBasedOnUsage_0x3312d0.md) |
| `PickRandomCar` | `0x6d0f6c` | No | [`function doc`](../functions/CLoadedCarGroup_PickRandomCar_0x6d0f6c.md) |
| `GetMember` | `0x6d1344` | No | [`function doc`](../functions/CLoadedCarGroup_GetMember_0x6d1344.md) |
| `Clear` | `0x6d1370` | No | [`function doc`](../functions/CLoadedCarGroup_Clear_0x6d1370.md) |
| `AddMember` | `0x6d1388` | No | [`function doc`](../functions/CLoadedCarGroup_AddMember_0x6d1388.md) |
| `RemoveMember` | `0x6d14a4` | No | [`function doc`](../functions/CLoadedCarGroup_RemoveMember_0x6d14a4.md) |
| `CountMembers` | `0x6d16dc` | No | [`function doc`](../functions/CLoadedCarGroup_CountMembers_0x6d16dc.md) |
| `SortBasedOnUsage` | `0x6d1850` | No | [`function doc`](../functions/CLoadedCarGroup_SortBasedOnUsage_0x6d1850.md) |
| `PickLeastUsedModel` | `0x6d18f0` | No | [`function doc`](../functions/CLoadedCarGroup_PickLeastUsedModel_0x6d18f0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddMember`](../types_funcdefs/AddMember.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`CountMembers`](../types_funcdefs/CountMembers.md) |
| `param_type` | [`GetMember`](../types_funcdefs/GetMember.md) |
| `param_type` | [`PickLeastUsedModel`](../types_funcdefs/PickLeastUsedModel.md) |
| `param_type` | [`PickRandomCar`](../types_funcdefs/PickRandomCar.md) |
| `param_type` | [`RemoveMember`](../types_funcdefs/RemoveMember.md) |
| `param_type` | [`SortBasedOnUsage`](../types_funcdefs/SortBasedOnUsage.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aMembers | Int16[23] | 46 |  |  |
