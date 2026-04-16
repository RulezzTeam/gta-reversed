# Struct `CPedList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/formation.h` |
| **Size** | 248 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedList::CPedList` |

Related class-like documentation: [`CPedList`](CPedList.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RemovePedsThatDontListenToPlayer` | `0x321460` | No | [`function doc`](../functions/CPedList_RemovePedsThatDontListenToPlayer_0x321460.md) |
| `RemovePedsAttackingPedType` | `0x322610` | No | [`function doc`](../functions/CPedList_RemovePedsAttackingPedType_0x322610.md) |
| `Empty` | `0x329710` | No | [`function doc`](../functions/CPedList_Empty_0x329710.md) |
| `BuildListFromGroup_NoLeader` | `0x32ab40` | No | [`function doc`](../functions/CPedList_BuildListFromGroup_NoLeader_0x32ab40.md) |
| `BuildListOfPedsOfPedType` | `0x32bbd0` | No | [`function doc`](../functions/CPedList_BuildListOfPedsOfPedType_0x32bbd0.md) |
| `BuildListFromGroup_NotInCar_NoLeader` | `0x331500` | No | [`function doc`](../functions/CPedList_BuildListFromGroup_NotInCar_NoLeader_0x331500.md) |
| `ExtractPedsWithGuns` | `0x3318a0` | No | [`function doc`](../functions/CPedList_ExtractPedsWithGuns_0x3318a0.md) |
| `Empty` | `0x7672dc` | No | [`function doc`](../functions/CPedList_Empty_0x7672dc.md) |
| `BuildListFromGroup_NoLeader` | `0x7672fc` | No | [`function doc`](../functions/CPedList_BuildListFromGroup_NoLeader_0x7672fc.md) |
| `BuildListFromGroup_NotInCar_NoLeader` | `0x7674bc` | No | [`function doc`](../functions/CPedList_BuildListFromGroup_NotInCar_NoLeader_0x7674bc.md) |
| `AddMember` | `0x76756c` | No | [`function doc`](../functions/CPedList_AddMember_0x76756c.md) |
| `BuildListOfPedsOfPedType` | `0x767590` | No | [`function doc`](../functions/CPedList_BuildListOfPedsOfPedType_0x767590.md) |
| `RemovePedsThatDontListenToPlayer` | `0x767650` | No | [`function doc`](../functions/CPedList_RemovePedsThatDontListenToPlayer_0x767650.md) |
| `FillUpHoles` | `0x7676dc` | No | [`function doc`](../functions/CPedList_FillUpHoles_0x7676dc.md) |
| `RemovePedsAttackingPedType` | `0x76773c` | No | [`function doc`](../functions/CPedList_RemovePedsAttackingPedType_0x76773c.md) |
| `ExtractPedsWithGuns` | `0x767814` | No | [`function doc`](../functions/CPedList_ExtractPedsWithGuns_0x767814.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddMember`](../types_funcdefs/AddMember.md) |
| `param_type` | [`BuildListFromGroup_NoLeader`](../types_funcdefs/BuildListFromGroup_NoLeader.md) |
| `param_type` | [`BuildListFromGroup_NotInCar_NoLeader`](../types_funcdefs/BuildListFromGroup_NotInCar_NoLeader.md) |
| `param_type` | [`BuildListOfPedsOfPedType`](../types_funcdefs/BuildListOfPedsOfPedType.md) |
| `param_type` | [`DistributeDestinations`](../types_funcdefs/DistributeDestinations.md) |
| `param_type` | [`DistributeDestinations_CoverPoints`](../types_funcdefs/DistributeDestinations_CoverPoints.md) |
| `param_type` | [`DistributeDestinations_PedsToAttack`](../types_funcdefs/DistributeDestinations_PedsToAttack.md) |
| `param_type` | [`Empty`](../types_funcdefs/Empty.md) |
| `param_type` | [`ExtractPedsWithGuns`](../types_funcdefs/ExtractPedsWithGuns.md) |
| `param_type` | [`FillUpHoles`](../types_funcdefs/FillUpHoles.md) |
| `param_type` | [`GenerateGatherDestinations`](../types_funcdefs/GenerateGatherDestinations.md) |
| `param_type` | [`GenerateGatherDestinations_AroundCar`](../types_funcdefs/GenerateGatherDestinations_AroundCar.md) |
| `param_type` | [`RemovePedsAttackingPedType`](../types_funcdefs/RemovePedsAttackingPedType.md) |
| `param_type` | [`RemovePedsThatDontListenToPlayer`](../types_funcdefs/RemovePedsThatDontListenToPlayer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nMembers | Int32 | 4 |  |  |
| 0x8 | m_aMembers | CPed *[30] | 240 |  |  |
