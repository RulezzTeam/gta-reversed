# Struct `CClumpModelInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ClumpModelInfo.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CClumpModelInfo::CClumpModelInfo` |
| **Vtable address** | `0x92f098` |

Related class-like documentation: [`CClumpModelInfo`](CClumpModelInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CBaseModelInfo`](CBaseModelInfo.md) |  |
| `composes` | ← | [`CPedModelInfo`](CPedModelInfo.md) |  |
| `composes` | ← | [`CWeaponModelInfo`](CWeaponModelInfo.md) |  |
| `composes` | ← | [`CVehicleModelInfo`](CVehicleModelInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetClump` | `0x318fa0` | No | [`function doc`](../functions/CClumpModelInfo_SetClump_0x318fa0.md) |
| `FillFrameArray` | `0x319d50` | No | [`function doc`](../functions/CClumpModelInfo_FillFrameArray_0x319d50.md) |
| `GetFrameFromId` | `0x31d120` | No | [`function doc`](../functions/CClumpModelInfo_GetFrameFromId_0x31d120.md) |
| `GetFrameFromName` | `0x31db00` | No | [`function doc`](../functions/CClumpModelInfo_GetFrameFromName_0x31db00.md) |
| `SetFrameIds` | `0x3228e0` | No | [`function doc`](../functions/CClumpModelInfo_SetFrameIds_0x3228e0.md) |
| `Init` | `0x3234e0` | No | [`function doc`](../functions/CClumpModelInfo_Init_0x3234e0.md) |
| `CreateInstance` | `0x324110` | No | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x324110.md) |
| `DeleteRwObject` | `0x32cb10` | No | [`function doc`](../functions/CClumpModelInfo_DeleteRwObject_0x32cb10.md) |
| `Init` | `0x55b720` | Yes | [`function doc`](../functions/CClumpModelInfo_Init_0x55b720.md) |
| `Shutdown` | `0x55b748` | Yes | [`function doc`](../functions/CClumpModelInfo_Shutdown_0x55b748.md) |
| `DeleteRwObject` | `0x55b74c` | Yes | [`function doc`](../functions/CClumpModelInfo_DeleteRwObject_0x55b74c.md) |
| `SetClump` | `0x55b7f8` | Yes | [`function doc`](../functions/CClumpModelInfo_SetClump_0x55b7f8.md) |
| `CreateInstance` | `0x55ba94` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55ba94.md) |
| `CreateInstance` | `0x55baf0` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55baf0.md) |
| `SetAnimFile` | `0x55bbe8` | Yes | [`function doc`](../functions/CClumpModelInfo_SetAnimFile_0x55bbe8.md) |
| `ConvertAnimFileIndex` | `0x55bc40` | Yes | [`function doc`](../functions/CClumpModelInfo_ConvertAnimFileIndex_0x55bc40.md) |
| `SetAtomicRendererCB` | `0x55bc88` | No | [`function doc`](../functions/CClumpModelInfo_SetAtomicRendererCB_0x55bc88.md) |
| `FindFrameFromNameCB` | `0x55bcac` | No | [`function doc`](../functions/CClumpModelInfo_FindFrameFromNameCB_0x55bcac.md) |
| `FindFrameFromNameWithoutIdCB` | `0x55bd18` | No | [`function doc`](../functions/CClumpModelInfo_FindFrameFromNameWithoutIdCB_0x55bd18.md) |
| `FindFrameFromIdCB` | `0x55bd90` | No | [`function doc`](../functions/CClumpModelInfo_FindFrameFromIdCB_0x55bd90.md) |
| `FillFrameArrayCB` | `0x55bdf4` | No | [`function doc`](../functions/CClumpModelInfo_FillFrameArrayCB_0x55bdf4.md) |
| `GetFrameFromId` | `0x55be40` | No | [`function doc`](../functions/CClumpModelInfo_GetFrameFromId_0x55be40.md) |
| `GetFrameFromName` | `0x55be78` | No | [`function doc`](../functions/CClumpModelInfo_GetFrameFromName_0x55be78.md) |
| `FillFrameArray` | `0x55beac` | No | [`function doc`](../functions/CClumpModelInfo_FillFrameArray_0x55beac.md) |
| `SetFrameIds` | `0x55bec8` | No | [`function doc`](../functions/CClumpModelInfo_SetFrameIds_0x55bec8.md) |
| `~CClumpModelInfo` | `0x55bf48` | Yes | [`function doc`](../functions/CClumpModelInfo_dtor_CClumpModelInfo_0x55bf48.md) |
| `GetModelType` | `0x55bf4c` | Yes | [`function doc`](../functions/CClumpModelInfo_GetModelType_0x55bf4c.md) |
| `GetRwModelType` | `0x55bf54` | Yes | [`function doc`](../functions/CClumpModelInfo_GetRwModelType_0x55bf54.md) |
| `GetAnimFileIndex` | `0x55bf5c` | Yes | [`function doc`](../functions/CClumpModelInfo_GetAnimFileIndex_0x55bf5c.md) |
| `GetBoundingBox` | `0x55bf64` | Yes | [`function doc`](../functions/CClumpModelInfo_GetBoundingBox_0x55bf64.md) |
| `0x0` | `0x0` | Yes | — |
| `~CBaseModelInfo` | `0x55b370` | Yes | [`function doc`](../functions/CBaseModelInfo_dtor_CBaseModelInfo_0x55b370.md) |
| `AsAtomicModelInfoPtr` | `0x55b714` | Yes | [`function doc`](../functions/CBaseModelInfo_AsAtomicModelInfoPtr_0x55b714.md) |
| `AsDamageAtomicModelInfoPtr` | `0x55b37c` | Yes | [`function doc`](../functions/CBaseModelInfo_AsDamageAtomicModelInfoPtr_0x55b37c.md) |
| `AsLodAtomicModelInfoPtr` | `0x55b384` | Yes | [`function doc`](../functions/CBaseModelInfo_AsLodAtomicModelInfoPtr_0x55b384.md) |
| `GetTimeInfo` | `0x55b394` | Yes | [`function doc`](../functions/CBaseModelInfo_GetTimeInfo_0x55b394.md) |
| `~CLodAtomicModelInfo` | `0x55bf70` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_dtor_CLodAtomicModelInfo_0x55bf70.md) |
| `AsAtomicModelInfoPtr` | `0x55b378` | Yes | [`function doc`](../functions/CAtomicModelInfo_AsAtomicModelInfoPtr_0x55b378.md) |
| `AsLodAtomicModelInfoPtr` | `0x55bf74` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_AsLodAtomicModelInfoPtr_0x55bf74.md) |
| `GetModelType` | `0x55bf78` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_GetModelType_0x55bf78.md) |
| `Init` | `0x55bf6c` | Yes | [`function doc`](../functions/CLodAtomicModelInfo_Init_0x55bf6c.md) |
| `Shutdown` | `0x55b408` | Yes | [`function doc`](../functions/CBaseModelInfo_Shutdown_0x55b408.md) |
| `DeleteRwObject` | `0x55ab78` | Yes | [`function doc`](../functions/CAtomicModelInfo_DeleteRwObject_0x55ab78.md) |
| `GetRwModelType` | `0x55b39c` | Yes | [`function doc`](../functions/CAtomicModelInfo_GetRwModelType_0x55b39c.md) |
| `CreateInstance` | `0x55accc` | Yes | [`function doc`](../functions/CAtomicModelInfo_CreateInstance_0x55accc.md) |
| `CreateInstance` | `0x55ac40` | Yes | [`function doc`](../functions/CAtomicModelInfo_CreateInstance_0x55ac40.md) |
| `SetAnimFile` | `0x55b3a4` | Yes | [`function doc`](../functions/CBaseModelInfo_SetAnimFile_0x55b3a4.md) |
| `ConvertAnimFileIndex` | `0x55b3a8` | Yes | [`function doc`](../functions/CBaseModelInfo_ConvertAnimFileIndex_0x55b3a8.md) |
| `GetAnimFileIndex` | `0x55b3ac` | Yes | [`function doc`](../functions/CBaseModelInfo_GetAnimFileIndex_0x55b3ac.md) |
| `SetAtomic` | `0x55aa6c` | Yes | [`function doc`](../functions/CAtomicModelInfo_SetAtomic_0x55aa6c.md) |
| `~CTimeModelInfo` | `0x55d1a0` | Yes | [`function doc`](../functions/CTimeModelInfo_dtor_CTimeModelInfo_0x55d1a0.md) |
| `GetModelType` | `0x55d1a4` | Yes | [`function doc`](../functions/CTimeModelInfo_GetModelType_0x55d1a4.md) |
| `GetTimeInfo` | `0x55d1ac` | Yes | [`function doc`](../functions/CTimeModelInfo_GetTimeInfo_0x55d1ac.md) |
| `Init` | `0x55ab74` | Yes | [`function doc`](../functions/CAtomicModelInfo_Init_0x55ab74.md) |
| `~CLodTimeModelInfo` | `0x55d1b4` | Yes | [`function doc`](../functions/CLodTimeModelInfo_dtor_CLodTimeModelInfo_0x55d1b4.md) |
| `GetModelType` | `0x55d1b8` | Yes | [`function doc`](../functions/CLodTimeModelInfo_GetModelType_0x55d1b8.md) |
| `GetTimeInfo` | `0x55d1c0` | Yes | [`function doc`](../functions/CLodTimeModelInfo_GetTimeInfo_0x55d1c0.md) |
| `~CPedModelInfo` | `0x55dc9c` | Yes | [`function doc`](../functions/CPedModelInfo_dtor_CPedModelInfo_0x55dc9c.md) |
| `~CPedModelInfo` | `0x55dce4` | Yes | [`function doc`](../functions/CPedModelInfo_dtor_CPedModelInfo_0x55dce4.md) |
| `GetModelType` | `0x55dd2c` | Yes | [`function doc`](../functions/CPedModelInfo_GetModelType_0x55dd2c.md) |
| `DeleteRwObject` | `0x55d744` | Yes | [`function doc`](../functions/CPedModelInfo_DeleteRwObject_0x55d744.md) |
| `SetClump` | `0x55d514` | Yes | [`function doc`](../functions/CPedModelInfo_SetClump_0x55d514.md) |
| `~CVehicleModelInfo` | `0x560b2c` | Yes | [`function doc`](../functions/CVehicleModelInfo_dtor_CVehicleModelInfo_0x560b2c.md) |
| `GetModelType` | `0x560b30` | Yes | [`function doc`](../functions/CVehicleModelInfo_GetModelType_0x560b30.md) |
| `Init` | `0x560b38` | Yes | [`function doc`](../functions/CVehicleModelInfo_Init_0x560b38.md) |
| `DeleteRwObject` | `0x55f218` | Yes | [`function doc`](../functions/CVehicleModelInfo_DeleteRwObject_0x55f218.md) |
| `CreateInstance` | `0x55ecd0` | Yes | [`function doc`](../functions/CVehicleModelInfo_CreateInstance_0x55ecd0.md) |
| `SetAnimFile` | `0x55dfd4` | Yes | [`function doc`](../functions/CVehicleModelInfo_SetAnimFile_0x55dfd4.md) |
| `ConvertAnimFileIndex` | `0x55e034` | Yes | [`function doc`](../functions/CVehicleModelInfo_ConvertAnimFileIndex_0x55e034.md) |
| `GetAnimFileIndex` | `0x560b74` | Yes | [`function doc`](../functions/CVehicleModelInfo_GetAnimFileIndex_0x560b74.md) |
| `SetClump` | `0x55e07c` | Yes | [`function doc`](../functions/CVehicleModelInfo_SetClump_0x55e07c.md) |
| `~CWeaponModelInfo` | `0x560c1c` | Yes | [`function doc`](../functions/CWeaponModelInfo_dtor_CWeaponModelInfo_0x560c1c.md) |
| `GetModelType` | `0x560c20` | Yes | [`function doc`](../functions/CWeaponModelInfo_GetModelType_0x560c20.md) |
| `Init` | `0x560b7c` | Yes | [`function doc`](../functions/CWeaponModelInfo_Init_0x560b7c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBaseModelInfo`](CBaseModelInfo.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedModelInfo`](CPedModelInfo.md) |
| `struct_field` | [`CVehicleModelInfo`](CVehicleModelInfo.md) |
| `struct_field` | [`CWeaponModelInfo`](CWeaponModelInfo.md) |
| `param_type` | [`_func___thiscall_void_CClumpModelInfo_ptr`](../types_funcdefs/func_thiscall_void_CClumpModelInfo_ptr.md) |
| `return_type` | [`AddClumpModel`](../types_funcdefs/AddClumpModel.md) |
| `param_type` | [`ConvertAnimFileIndex`](../types_funcdefs/ConvertAnimFileIndex.md) |
| `param_type` | [`CreateInstance`](../types_funcdefs/CreateInstance.md) |
| `param_type` | [`CreateInstance.conflict`](../types_funcdefs/CreateInstance.conflict.md) |
| `param_type` | [`DeleteRwObject`](../types_funcdefs/DeleteRwObject.md) |
| `param_type` | [`GetAnimFileIndex`](../types_funcdefs/GetAnimFileIndex.md) |
| `param_type` | [`GetBoundingBox`](../types_funcdefs/GetBoundingBox.md) |
| `return_type` | [`GetClumpModelInfo`](../types_funcdefs/GetClumpModelInfo.md) |
| `param_type` | [`GetModelType`](../types_funcdefs/GetModelType.md) |
| `param_type` | [`GetRwModelType`](../types_funcdefs/GetRwModelType.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`SetAnimFile`](../types_funcdefs/SetAnimFile.md) |
| `param_type` | [`SetClump`](../types_funcdefs/SetClump.md) |
| `param_type` | [`SetClumpModelInfo`](../types_funcdefs/SetClumpModelInfo.md) |
| `param_type` | [`SetClumpModelInfoFlags`](../types_funcdefs/SetClumpModelInfoFlags.md) |
| `param_type` | [`SetFrameIds`](../types_funcdefs/SetFrameIds.md) |
| `param_type` | [`SetModelInfo`](../types_funcdefs/SetModelInfo.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`~CClumpModelInfo`](../types_funcdefs/dtor_CClumpModelInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CBaseModelInfo | CBaseModelInfo | 72 |  | merged filler bytes into base subobject (size from type `CBaseModelInfo`) |
| 0x48 | m_animFileIndex | u_native | 8 |  |  |

## References: `CClumpModelInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ffa0` | — | — | DATA | Yes |
