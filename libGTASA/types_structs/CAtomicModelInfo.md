# Struct `CAtomicModelInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AtomicModelInfo.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAtomicModelInfo::CAtomicModelInfo` |
| **Vtable address** | `0x92eed8` |

Related class-like documentation: [`CAtomicModelInfo`](CAtomicModelInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CBaseModelInfo`](CBaseModelInfo.md) |  |
| `composes` | ← | [`CTimeModelInfo`](CTimeModelInfo.md) |  |
| `composes` | ← | [`CLodAtomicModelInfo`](CLodAtomicModelInfo.md) |  |
| `composes` | ← | [`CDamageAtomicModelInfo`](CDamageAtomicModelInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetupVehicleUpgradeFlags` | `0x329a40` | No | [`function doc`](../functions/CAtomicModelInfo_SetupVehicleUpgradeFlags_0x329a40.md) |
| `Init` | `0x32fe70` | No | [`function doc`](../functions/CAtomicModelInfo_Init_0x32fe70.md) |
| `SetAtomic` | `0x55aa6c` | Yes | [`function doc`](../functions/CAtomicModelInfo_SetAtomic_0x55aa6c.md) |
| `Init` | `0x55ab74` | Yes | [`function doc`](../functions/CAtomicModelInfo_Init_0x55ab74.md) |
| `DeleteRwObject` | `0x55ab78` | Yes | [`function doc`](../functions/CAtomicModelInfo_DeleteRwObject_0x55ab78.md) |
| `GetAtomicFromDistance` | `0x55ac14` | No | [`function doc`](../functions/CAtomicModelInfo_GetAtomicFromDistance_0x55ac14.md) |
| `CreateInstance` | `0x55ac40` | Yes | [`function doc`](../functions/CAtomicModelInfo_CreateInstance_0x55ac40.md) |
| `CreateInstance` | `0x55accc` | Yes | [`function doc`](../functions/CAtomicModelInfo_CreateInstance_0x55accc.md) |
| `SetupVehicleUpgradeFlags` | `0x55ad28` | No | [`function doc`](../functions/CAtomicModelInfo_SetupVehicleUpgradeFlags_0x55ad28.md) |
| `~CAtomicModelInfo` | `0x55b374` | Yes | [`function doc`](../functions/CAtomicModelInfo_dtor_CAtomicModelInfo_0x55b374.md) |
| `AsAtomicModelInfoPtr` | `0x55b378` | Yes | [`function doc`](../functions/CAtomicModelInfo_AsAtomicModelInfoPtr_0x55b378.md) |
| `GetModelType` | `0x55b38c` | Yes | [`function doc`](../functions/CAtomicModelInfo_GetModelType_0x55b38c.md) |
| `GetRwModelType` | `0x55b39c` | Yes | [`function doc`](../functions/CAtomicModelInfo_GetRwModelType_0x55b39c.md) |
| `0x0` | `0x0` | Yes | — |
| `~CBaseModelInfo` | `0x55b370` | Yes | [`function doc`](../functions/CBaseModelInfo_dtor_CBaseModelInfo_0x55b370.md) |
| `AsDamageAtomicModelInfoPtr` | `0x55b37c` | Yes | [`function doc`](../functions/CBaseModelInfo_AsDamageAtomicModelInfoPtr_0x55b37c.md) |
| `AsLodAtomicModelInfoPtr` | `0x55b384` | Yes | [`function doc`](../functions/CBaseModelInfo_AsLodAtomicModelInfoPtr_0x55b384.md) |
| `GetTimeInfo` | `0x55b394` | Yes | [`function doc`](../functions/CBaseModelInfo_GetTimeInfo_0x55b394.md) |
| `Shutdown` | `0x55b408` | Yes | [`function doc`](../functions/CBaseModelInfo_Shutdown_0x55b408.md) |
| `SetAnimFile` | `0x55b3a4` | Yes | [`function doc`](../functions/CBaseModelInfo_SetAnimFile_0x55b3a4.md) |
| `ConvertAnimFileIndex` | `0x55b3a8` | Yes | [`function doc`](../functions/CBaseModelInfo_ConvertAnimFileIndex_0x55b3a8.md) |
| `GetAnimFileIndex` | `0x55b3ac` | Yes | [`function doc`](../functions/CBaseModelInfo_GetAnimFileIndex_0x55b3ac.md) |
| `~CDamageAtomicModelInfo` | `0x55b3b4` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_dtor_CDamageAtomicModelInfo_0x55b3b4.md) |
| `AsDamageAtomicModelInfoPtr` | `0x55b3b8` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_AsDamageAtomicModelInfoPtr_0x55b3b8.md) |
| `Init` | `0x55b140` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_Init_0x55b140.md) |
| `DeleteRwObject` | `0x55b334` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_DeleteRwObject_0x55b334.md) |
| `CreateInstance` | `0x55b2a4` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_CreateInstance_0x55b2a4.md) |
| `CreateInstance` | `0x55b1c0` | Yes | [`function doc`](../functions/CDamageAtomicModelInfo_CreateInstance_0x55b1c0.md) |
| `~CBaseModelInfo` | `0x55b710` | Yes | [`function doc`](../functions/CBaseModelInfo_dtor_CBaseModelInfo_0x55b710.md) |
| `AsAtomicModelInfoPtr` | `0x55b714` | Yes | [`function doc`](../functions/CBaseModelInfo_AsAtomicModelInfoPtr_0x55b714.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `Init` | `0x55b3d8` | Yes | [`function doc`](../functions/CBaseModelInfo_Init_0x55b3d8.md) |
| `~CClumpModelInfo` | `0x55bf48` | Yes | [`function doc`](../functions/CClumpModelInfo_dtor_CClumpModelInfo_0x55bf48.md) |
| `GetModelType` | `0x55bf4c` | Yes | [`function doc`](../functions/CClumpModelInfo_GetModelType_0x55bf4c.md) |
| `Init` | `0x55b720` | Yes | [`function doc`](../functions/CClumpModelInfo_Init_0x55b720.md) |
| `Shutdown` | `0x55b748` | Yes | [`function doc`](../functions/CClumpModelInfo_Shutdown_0x55b748.md) |
| `DeleteRwObject` | `0x55b74c` | Yes | [`function doc`](../functions/CClumpModelInfo_DeleteRwObject_0x55b74c.md) |
| `GetRwModelType` | `0x55bf54` | Yes | [`function doc`](../functions/CClumpModelInfo_GetRwModelType_0x55bf54.md) |
| `CreateInstance` | `0x55baf0` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55baf0.md) |
| `CreateInstance` | `0x55ba94` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55ba94.md) |
| `SetAnimFile` | `0x55bbe8` | Yes | [`function doc`](../functions/CClumpModelInfo_SetAnimFile_0x55bbe8.md) |
| `ConvertAnimFileIndex` | `0x55bc40` | Yes | [`function doc`](../functions/CClumpModelInfo_ConvertAnimFileIndex_0x55bc40.md) |
| `GetAnimFileIndex` | `0x55bf5c` | Yes | [`function doc`](../functions/CClumpModelInfo_GetAnimFileIndex_0x55bf5c.md) |
| `GetBoundingBox` | `0x55bf64` | Yes | [`function doc`](../functions/CClumpModelInfo_GetBoundingBox_0x55bf64.md) |
| `SetClump` | `0x55b7f8` | Yes | [`function doc`](../functions/CClumpModelInfo_SetClump_0x55b7f8.md) |
| `~CLodAtomicModelInfo` | `0x55bf70` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_dtor_CLodAtomicModelInfo_0x55bf70.md) |
| `AsLodAtomicModelInfoPtr` | `0x55bf74` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_AsLodAtomicModelInfoPtr_0x55bf74.md) |
| `GetModelType` | `0x55bf78` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_GetModelType_0x55bf78.md) |
| `Init` | `0x55bf6c` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_Init_0x55bf6c.md) |
| `~CTimeModelInfo` | `0x55d1a0` | Yes | [`function doc`](../functions/CTimeModelInfo_dtor_CTimeModelInfo_0x55d1a0.md) |
| `GetModelType` | `0x55d1a4` | Yes | [`function doc`](../functions/CTimeModelInfo_GetModelType_0x55d1a4.md) |
| `GetTimeInfo` | `0x55d1ac` | Yes | [`function doc`](../functions/CTimeModelInfo_GetTimeInfo_0x55d1ac.md) |
| `~CLodTimeModelInfo` | `0x55d1b4` | Yes | [`function doc`](../functions/CLodTimeModelInfo_dtor_CLodTimeModelInfo_0x55d1b4.md) |
| `GetModelType` | `0x55d1b8` | Yes | [`function doc`](../functions/CLodTimeModelInfo_GetModelType_0x55d1b8.md) |
| `GetTimeInfo` | `0x55d1c0` | Yes | [`function doc`](../functions/CLodTimeModelInfo_GetTimeInfo_0x55d1c0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBaseModelInfo`](CBaseModelInfo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CDamageAtomicModelInfo`](CDamageAtomicModelInfo.md) |
| `struct_field` | [`CLodAtomicModelInfo`](CLodAtomicModelInfo.md) |
| `struct_field` | [`CTimeModelInfo`](CTimeModelInfo.md) |
| `param_type` | [`_func___thiscall_void_CAtomicModelInfo_ptr`](../types_funcdefs/func_thiscall_void_CAtomicModelInfo_ptr.md) |
| `return_type` | [`AddAtomicModel`](../types_funcdefs/AddAtomicModel.md) |
| `return_type` | [`AsAtomicModelInfoPtr`](../types_funcdefs/AsAtomicModelInfoPtr.md) |
| `param_type` | [`AsAtomicModelInfoPtr`](../types_funcdefs/AsAtomicModelInfoPtr.md) |
| `param_type` | [`CreateInstance`](../types_funcdefs/CreateInstance.md) |
| `param_type` | [`CreateInstance.conflict`](../types_funcdefs/CreateInstance.conflict.md) |
| `param_type` | [`DeleteRwObject`](../types_funcdefs/DeleteRwObject.md) |
| `param_type` | [`GetAtomicFromDistance`](../types_funcdefs/GetAtomicFromDistance.md) |
| `param_type` | [`GetModelType`](../types_funcdefs/GetModelType.md) |
| `param_type` | [`GetRwModelType`](../types_funcdefs/GetRwModelType.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`SetAtomic`](../types_funcdefs/SetAtomic.md) |
| `param_type` | [`SetAtomicModelInfoFlags`](../types_funcdefs/SetAtomicModelInfoFlags.md) |
| `param_type` | [`SetPlantFriendlyFlagInAtomicMI`](../types_funcdefs/SetPlantFriendlyFlagInAtomicMI.md) |
| `param_type` | [`SetupVehicleUpgradeFlags`](../types_funcdefs/SetupVehicleUpgradeFlags.md) |
| `param_type` | [`~CAtomicModelInfo`](../types_funcdefs/dtor_CAtomicModelInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CBaseModelInfo | CBaseModelInfo | 72 |  |  |

## References: `CAtomicModelInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd70` | — | — | DATA | Yes |
