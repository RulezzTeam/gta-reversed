# Struct `InteriorGroup_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/InteriorGroup.h` |
| **Size** | 376 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `InteriorGroup_c::InteriorGroup_c` |

Related class-like documentation: [`InteriorGroup_c`](InteriorGroup_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CEntryExit`](CEntryExit.md) |  |
| `composes` | ← | [`CTaskInteriorBeInShop`](CTaskInteriorBeInShop.md) |  |
| `composes` | ← | [`CTaskInteriorShopKeeper`](CTaskInteriorShopKeeper.md) |  |
| `composes` | ← | [`CTaskInteriorBeInOffice`](CTaskInteriorBeInOffice.md) |  |
| `composes` | ← | [`CTaskInteriorBeInHouse`](CTaskInteriorBeInHouse.md) |  |
| `composes` | ← | [`Interior_c`](Interior_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Exit` | `0x319740` | No | [`function doc`](../functions/InteriorGroup_c_Exit_0x319740.md) |
| `Setup` | `0x31b540` | No | [`function doc`](../functions/InteriorGroup_c_Setup_0x31b540.md) |
| `FindInteriorInfo` | `0x31eb30` | No | [`function doc`](../functions/InteriorGroup_c_FindInteriorInfo_0x31eb30.md) |
| `Init` | `0x320740` | No | [`function doc`](../functions/InteriorGroup_c_Init_0x320740.md) |
| `GetPed` | `0x321750` | No | [`function doc`](../functions/InteriorGroup_c_GetPed_0x321750.md) |
| `GetEntity` | `0x325f60` | No | [`function doc`](../functions/InteriorGroup_c_GetEntity_0x325f60.md) |
| `AddInterior` | `0x32f440` | No | [`function doc`](../functions/InteriorGroup_c_AddInterior_0x32f440.md) |
| `Update` | `0x32f5d0` | No | [`function doc`](../functions/InteriorGroup_c_Update_0x32f5d0.md) |
| `FindClosestInteriorInfo` | `0x32f650` | No | [`function doc`](../functions/InteriorGroup_c_FindClosestInteriorInfo_0x32f650.md) |
| `Init` | `0x62f7cc` | No | [`function doc`](../functions/InteriorGroup_c_Init_0x62f7cc.md) |
| `Exit` | `0x62f82c` | No | [`function doc`](../functions/InteriorGroup_c_Exit_0x62f82c.md) |
| `DereferenceAnims` | `0x62f9d4` | No | [`function doc`](../functions/InteriorGroup_c_DereferenceAnims_0x62f9d4.md) |
| `Update` | `0x62fa1c` | No | [`function doc`](../functions/InteriorGroup_c_Update_0x62fa1c.md) |
| `CalcIsVisible` | `0x62fbf0` | No | [`function doc`](../functions/InteriorGroup_c_CalcIsVisible_0x62fbf0.md) |
| `SetupPaths` | `0x62fc60` | No | [`function doc`](../functions/InteriorGroup_c_SetupPaths_0x62fc60.md) |
| `SetupPeds` | `0x6308e4` | No | [`function doc`](../functions/InteriorGroup_c_SetupPeds_0x6308e4.md) |
| `UpdatePeds` | `0x630968` | No | [`function doc`](../functions/InteriorGroup_c_UpdatePeds_0x630968.md) |
| `ReferenceAnims` | `0x6309ec` | No | [`function doc`](../functions/InteriorGroup_c_ReferenceAnims_0x6309ec.md) |
| `AddInterior` | `0x630a6c` | No | [`function doc`](../functions/InteriorGroup_c_AddInterior_0x630a6c.md) |
| `RemoveInterior` | `0x630ae0` | No | [`function doc`](../functions/InteriorGroup_c_RemoveInterior_0x630ae0.md) |
| `GetRandomInterior` | `0x630bc0` | No | [`function doc`](../functions/InteriorGroup_c_GetRandomInterior_0x630bc0.md) |
| `GetNumInteriorInfos` | `0x630cb4` | No | [`function doc`](../functions/InteriorGroup_c_GetNumInteriorInfos_0x630cb4.md) |
| `FindInteriorInfo` | `0x630df4` | No | [`function doc`](../functions/InteriorGroup_c_FindInteriorInfo_0x630df4.md) |
| `FindClosestInteriorInfo` | `0x630f30` | No | [`function doc`](../functions/InteriorGroup_c_FindClosestInteriorInfo_0x630f30.md) |
| `GetPed` | `0x631100` | No | [`function doc`](../functions/InteriorGroup_c_GetPed_0x631100.md) |
| `MarkPedForRemoval` | `0x63110c` | No | [`function doc`](../functions/InteriorGroup_c_MarkPedForRemoval_0x63110c.md) |
| `GetEntity` | `0x631208` | No | [`function doc`](../functions/InteriorGroup_c_GetEntity_0x631208.md) |
| `GetEntryExitPtr` | `0x631210` | No | [`function doc`](../functions/InteriorGroup_c_GetEntryExitPtr_0x631210.md) |
| `Setup` | `0x631218` | No | [`function doc`](../functions/InteriorGroup_c_Setup_0x631218.md) |
| `ContainsInteriorType` | `0x63130c` | No | [`function doc`](../functions/InteriorGroup_c_ContainsInteriorType_0x63130c.md) |
| `ArePathsLoaded` | `0x6313dc` | No | [`function doc`](../functions/InteriorGroup_c_ArePathsLoaded_0x6313dc.md) |
| `SetupHousePeds` | `0x631510` | No | [`function doc`](../functions/InteriorGroup_c_SetupHousePeds_0x631510.md) |
| `SetupShopPeds` | `0x631764` | No | [`function doc`](../functions/InteriorGroup_c_SetupShopPeds_0x631764.md) |
| `SetupOfficePeds` | `0x631938` | No | [`function doc`](../functions/InteriorGroup_c_SetupOfficePeds_0x631938.md) |
| `RemovePed` | `0x631968` | No | [`function doc`](../functions/InteriorGroup_c_RemovePed_0x631968.md) |
| `UpdateHousePeds` | `0x631adc` | No | [`function doc`](../functions/InteriorGroup_c_UpdateHousePeds_0x631adc.md) |
| `UpdateOfficePeds` | `0x631ae0` | No | [`function doc`](../functions/InteriorGroup_c_UpdateOfficePeds_0x631ae0.md) |
| `UpdateShopPeds` | `0x631ddc` | No | [`function doc`](../functions/InteriorGroup_c_UpdateShopPeds_0x631ddc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`CEntryExit`](CEntryExit.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskInteriorBeInHouse`](CTaskInteriorBeInHouse.md) |
| `struct_field` | [`CTaskInteriorBeInOffice`](CTaskInteriorBeInOffice.md) |
| `struct_field` | [`CTaskInteriorBeInShop`](CTaskInteriorBeInShop.md) |
| `struct_field` | [`CTaskInteriorShopKeeper`](CTaskInteriorShopKeeper.md) |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `param_type` | [`AddInterior`](../types_funcdefs/AddInterior.md) |
| `param_type` | [`ArePathsLoaded`](../types_funcdefs/ArePathsLoaded.md) |
| `param_type` | [`CalcIsVisible`](../types_funcdefs/CalcIsVisible.md) |
| `param_type` | [`ContainsInteriorType`](../types_funcdefs/ContainsInteriorType.md) |
| `param_type` | [`CTaskInteriorBeInHouse`](CTaskInteriorBeInHouse.md) |
| `param_type` | [`CTaskInteriorBeInOffice`](CTaskInteriorBeInOffice.md) |
| `param_type` | [`CTaskInteriorBeInShop`](CTaskInteriorBeInShop.md) |
| `param_type` | [`CTaskInteriorShopKeeper`](CTaskInteriorShopKeeper.md) |
| `param_type` | [`DereferenceAnims`](../types_funcdefs/DereferenceAnims.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`FindClosestInteriorInfo`](../types_funcdefs/FindClosestInteriorInfo.md) |
| `param_type` | [`FindInteriorInfo`](../types_funcdefs/FindInteriorInfo.md) |
| `param_type` | [`GetEntity`](../types_funcdefs/GetEntity.md) |
| `param_type` | [`GetEntryExitPtr`](../types_funcdefs/GetEntryExitPtr.md) |
| `param_type` | [`GetNumInteriorInfos`](../types_funcdefs/GetNumInteriorInfos.md) |
| `param_type` | [`GetPed`](../types_funcdefs/GetPed.md) |
| `return_type` | [`GetPedsInteriorGroup`](../types_funcdefs/GetPedsInteriorGroup.md) |
| `param_type` | [`GetRandomInterior`](../types_funcdefs/GetRandomInterior.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`MarkPedForRemoval`](../types_funcdefs/MarkPedForRemoval.md) |
| `param_type` | [`ReferenceAnims`](../types_funcdefs/ReferenceAnims.md) |
| `param_type` | [`RemoveInterior`](../types_funcdefs/RemoveInterior.md) |
| `param_type` | [`RemovePed`](../types_funcdefs/RemovePed.md) |
| `param_type` | [`Setup`](../types_funcdefs/Setup.md) |
| `param_type` | [`SetupHousePeds`](../types_funcdefs/SetupHousePeds.md) |
| `param_type` | [`SetupOfficePeds`](../types_funcdefs/SetupOfficePeds.md) |
| `param_type` | [`SetupPaths`](../types_funcdefs/SetupPaths.md) |
| `param_type` | [`SetupPeds`](../types_funcdefs/SetupPeds.md) |
| `param_type` | [`SetupShopPeds`](../types_funcdefs/SetupShopPeds.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateHousePeds`](../types_funcdefs/UpdateHousePeds.md) |
| `param_type` | [`UpdateOfficePeds`](../types_funcdefs/UpdateOfficePeds.md) |
| `param_type` | [`UpdatePeds`](../types_funcdefs/UpdatePeds.md) |
| `param_type` | [`UpdateShopPeds`](../types_funcdefs/UpdateShopPeds.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_pEntity | CEntity * | 8 |  |  |
| 0x18 | m_id | int8 | 1 |  |  |
| 0x19 | m_groupId | int8 | 1 |  |  |
| 0x1a | m_groupType | int8 | 1 |  |  |
| 0x1b | m_numInteriors | int8 | 1 |  |  |
| 0x20 | m_pInteriors | Interior_c *[8] | 64 |  |  |
| 0x60 | m_pEntryExit | CEntryExit * | 8 |  |  |
| 0x68 | m_isVisible | bool8 | 1 |  |  |
| 0x69 | m_lastIsVisible | bool8 | 1 |  |  |
| 0x6a | m_numPeds | int8 | 1 |  |  |
| 0x70 | m_pPeds | CPed *[16] | 128 |  |  |
| 0xf0 | m_pPedsToRemove | CPed *[16] | 128 |  |  |
| 0x170 | m_pathsSetup | bool8 | 1 |  |  |
| 0x171 | m_pedsSetup | bool8 | 1 |  |  |
| 0x172 | m_animsReferenced | bool8 | 1 |  |  |
