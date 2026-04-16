# Struct `RwObject`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batype.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`C3dMarker`](C3dMarker.md) |
| `struct_field` | [`CBaseModelInfo`](CBaseModelInfo.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`RpClump`](RpClump.md) |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RwObjectHasFrame`](RwObjectHasFrame.md) |
| `struct_field` | [`RwObjectIdAssoc`](RwObjectIdAssoc.md) |
| `struct_field` | [`RwObjectNameAssoc`](RwObjectNameAssoc.md) |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `return_type` | [`_func_RwObject_ptr_RwObject_ptr_void_ptr`](../types_funcdefs/func_RwObject_ptr_RwObject_ptr_void_ptr.md) |
| `param_type` | [`_func_RwObject_ptr_RwObject_ptr_void_ptr`](../types_funcdefs/func_RwObject_ptr_RwObject_ptr_void_ptr.md) |
| `param_type` | [`AttachToRwObject`](../types_funcdefs/AttachToRwObject.md) |
| `return_type` | [`ClearAtomicFlagCB`](../types_funcdefs/ClearAtomicFlagCB.md) |
| `param_type` | [`ClearAtomicFlagCB`](../types_funcdefs/ClearAtomicFlagCB.md) |
| `return_type` | [`CloneAtomicToFrameCB`](../types_funcdefs/CloneAtomicToFrameCB.md) |
| `param_type` | [`CloneAtomicToFrameCB`](../types_funcdefs/CloneAtomicToFrameCB.md) |
| `return_type` | [`CopyObjectsCB`](../types_funcdefs/CopyObjectsCB.md) |
| `param_type` | [`CopyObjectsCB`](../types_funcdefs/CopyObjectsCB.md) |
| `return_type` | [`CreateInstance`](../types_funcdefs/CreateInstance.md) |
| `return_type` | [`CreateInstance.conflict`](../types_funcdefs/CreateInstance.conflict.md) |
| `return_type` | [`FindHeadRadiusCB`](../types_funcdefs/FindHeadRadiusCB.md) |
| `param_type` | [`FindHeadRadiusCB`](../types_funcdefs/FindHeadRadiusCB.md) |
| `return_type` | [`FindReplacementUpgradeCB`](../types_funcdefs/FindReplacementUpgradeCB.md) |
| `param_type` | [`FindReplacementUpgradeCB`](../types_funcdefs/FindReplacementUpgradeCB.md) |
| `return_type` | [`GetBikeAtomicObjectCB`](../types_funcdefs/GetBikeAtomicObjectCB.md) |
| `param_type` | [`GetBikeAtomicObjectCB`](../types_funcdefs/GetBikeAtomicObjectCB.md) |
| `return_type` | [`GetBoatAtomicObjectCB`](../types_funcdefs/GetBoatAtomicObjectCB.md) |
| `param_type` | [`GetBoatAtomicObjectCB`](../types_funcdefs/GetBoatAtomicObjectCB.md) |
| `return_type` | [`GetCurrentAtomicObjectCB`](../types_funcdefs/GetCurrentAtomicObjectCB.md) |
| `param_type` | [`GetCurrentAtomicObjectCB`](../types_funcdefs/GetCurrentAtomicObjectCB.md) |
| `return_type` | [`GetFirstObject`](../types_funcdefs/GetFirstObject.md) |
| `return_type` | [`GetFirstObjectCallback`](../types_funcdefs/GetFirstObjectCallback.md) |
| `param_type` | [`GetFirstObjectCallback`](../types_funcdefs/GetFirstObjectCallback.md) |
| `return_type` | [`GetOkAndDamagedAtomicCB`](../types_funcdefs/GetOkAndDamagedAtomicCB.md) |
| `param_type` | [`GetOkAndDamagedAtomicCB`](../types_funcdefs/GetOkAndDamagedAtomicCB.md) |
| `return_type` | [`GetSecondObject`](../types_funcdefs/GetSecondObject.md) |
| `return_type` | [`GetSecondObjectCallback`](../types_funcdefs/GetSecondObjectCallback.md) |
| `param_type` | [`GetSecondObjectCallback`](../types_funcdefs/GetSecondObjectCallback.md) |
| `return_type` | [`MoveObjectsCB`](../types_funcdefs/MoveObjectsCB.md) |
| `param_type` | [`MoveObjectsCB`](../types_funcdefs/MoveObjectsCB.md) |
| `return_type` | [`RemoveObjectsCB`](../types_funcdefs/RemoveObjectsCB.md) |
| `param_type` | [`RemoveObjectsCB`](../types_funcdefs/RemoveObjectsCB.md) |
| `return_type` | [`SetAtomicFlagCB`](../types_funcdefs/SetAtomicFlagCB.md) |
| `param_type` | [`SetAtomicFlagCB`](../types_funcdefs/SetAtomicFlagCB.md) |
| `return_type` | [`SetAtomicVisibilityCB`](../types_funcdefs/SetAtomicVisibilityCB.md) |
| `param_type` | [`SetAtomicVisibilityCB`](../types_funcdefs/SetAtomicVisibilityCB.md) |
| `return_type` | [`SetPedAtomicVisibilityCB`](../types_funcdefs/SetPedAtomicVisibilityCB.md) |
| `param_type` | [`SetPedAtomicVisibilityCB`](../types_funcdefs/SetPedAtomicVisibilityCB.md) |
| `return_type` | [`SetVehicleAtomicVisibilityCB`](../types_funcdefs/SetVehicleAtomicVisibilityCB.md) |
| `param_type` | [`SetVehicleAtomicVisibilityCB`](../types_funcdefs/SetVehicleAtomicVisibilityCB.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwUInt8 | 1 |  |  |
| 0x1 | subType | RwUInt8 | 1 |  |  |
| 0x2 | flags | RwUInt8 | 1 |  |  |
| 0x3 | privateFlags | RwUInt8 | 1 |  |  |
| 0x8 | parent | void * | 8 |  |  |
