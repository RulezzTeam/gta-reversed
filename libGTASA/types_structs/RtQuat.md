# Struct `RtQuat`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtquat.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`RpHAnimBlendInterpFrame`](RpHAnimBlendInterpFrame.md) |
| `struct_field` | [`RpHAnimInterpFrame`](RpHAnimInterpFrame.md) |
| `struct_field` | [`RpHAnimKeyFrame`](RpHAnimKeyFrame.md) |
| `struct_field` | [`RtQuatSlerpArgandCache`](RtQuatSlerpArgandCache.md) |
| `struct_field` | [`RtQuatSlerpCache`](RtQuatSlerpCache.md) |
| `return_type` | [`_func_RtQuat_ptr_RtQuat_ptr_RwMatrix_ptr`](../types_funcdefs/func_RtQuat_ptr_RtQuat_ptr_RwMatrix_ptr.md) |
| `param_type` | [`_func_RtQuat_ptr_RtQuat_ptr_RwMatrix_ptr`](../types_funcdefs/func_RtQuat_ptr_RtQuat_ptr_RwMatrix_ptr.md) |
| `param_type` | [`AttachEntityToEntity.conflict`](../types_funcdefs/AttachEntityToEntity.conflict.md) |
| `param_type` | [`EulerToQuat`](../types_funcdefs/EulerToQuat.md) |
| `return_type` | [`QuatFromXDiagDomMatrix`](../types_funcdefs/QuatFromXDiagDomMatrix.md) |
| `param_type` | [`QuatFromXDiagDomMatrix`](../types_funcdefs/QuatFromXDiagDomMatrix.md) |
| `return_type` | [`QuatFromYDiagDomMatrix`](../types_funcdefs/QuatFromYDiagDomMatrix.md) |
| `param_type` | [`QuatFromYDiagDomMatrix`](../types_funcdefs/QuatFromYDiagDomMatrix.md) |
| `return_type` | [`QuatFromZDiagDomMatrix`](../types_funcdefs/QuatFromZDiagDomMatrix.md) |
| `param_type` | [`QuatFromZDiagDomMatrix`](../types_funcdefs/QuatFromZDiagDomMatrix.md) |
| `param_type` | [`QuatToEuler`](../types_funcdefs/QuatToEuler.md) |
| `param_type` | [`RtQuatConvertFromMatrix`](../types_funcdefs/RtQuatConvertFromMatrix.md) |
| `param_type` | [`RtQuatModulus`](../types_funcdefs/RtQuatModulus.md) |
| `return_type` | [`RtQuatQueryRotate`](../types_funcdefs/RtQuatQueryRotate.md) |
| `param_type` | [`RtQuatQueryRotate`](../types_funcdefs/RtQuatQueryRotate.md) |
| `return_type` | [`RtQuatRotate`](../types_funcdefs/RtQuatRotate.md) |
| `param_type` | [`RtQuatRotate`](../types_funcdefs/RtQuatRotate.md) |
| `param_type` | [`RtQuatSetupSlerpArgandCache`](../types_funcdefs/RtQuatSetupSlerpArgandCache.md) |
| `param_type` | [`RtQuatSetupSlerpCache`](../types_funcdefs/RtQuatSetupSlerpCache.md) |
| `param_type` | [`RtQuatTransformVectors`](../types_funcdefs/RtQuatTransformVectors.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | imag | RwV3d | 12 |  |  |
| 0xc | real | RwReal | 4 |  |  |
