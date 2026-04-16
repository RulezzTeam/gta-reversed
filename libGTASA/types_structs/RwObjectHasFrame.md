# Struct `RwObjectHasFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypehf.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwObjectHasFrameSyncFunction`](../types_typedefs/RwObjectHasFrameSyncFunction.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `return_type` | [`_func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr`](../types_funcdefs/func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr.md) |
| `param_type` | [`_func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr`](../types_funcdefs/func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr.md) |
| `return_type` | [`AtomicSync`](../types_funcdefs/AtomicSync.md) |
| `param_type` | [`AtomicSync`](../types_funcdefs/AtomicSync.md) |
| `return_type` | [`CameraSync`](../types_funcdefs/CameraSync.md) |
| `param_type` | [`CameraSync`](../types_funcdefs/CameraSync.md) |
| `return_type` | [`LightSync`](../types_funcdefs/LightSync.md) |
| `param_type` | [`LightSync`](../types_funcdefs/LightSync.md) |
| `return_type` | [`WorldAtomicSync`](../types_funcdefs/WorldAtomicSync.md) |
| `param_type` | [`WorldAtomicSync`](../types_funcdefs/WorldAtomicSync.md) |
| `return_type` | [`WorldCameraSync`](../types_funcdefs/WorldCameraSync.md) |
| `param_type` | [`WorldCameraSync`](../types_funcdefs/WorldCameraSync.md) |
| `return_type` | [`WorldLightSync`](../types_funcdefs/WorldLightSync.md) |
| `param_type` | [`WorldLightSync`](../types_funcdefs/WorldLightSync.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObject | 16 |  |  |
| 0x10 | lFrame | RwLLLink | 16 |  |  |
| 0x20 | sync | RwObjectHasFrameSyncFunction | 8 |  |  |
