# Struct `RtSlerp`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtslerp.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`RtSlerpCreate`](../types_funcdefs/RtSlerpCreate.md) |
| `param_type` | [`RtSlerpDestroy`](../types_funcdefs/RtSlerpDestroy.md) |
| `param_type` | [`RtSlerpGetMatrix`](../types_funcdefs/RtSlerpGetMatrix.md) |
| `return_type` | [`RtSlerpInitialize`](../types_funcdefs/RtSlerpInitialize.md) |
| `param_type` | [`RtSlerpInitialize`](../types_funcdefs/RtSlerpInitialize.md) |
| `return_type` | [`RtSlerpSetLerp`](../types_funcdefs/RtSlerpSetLerp.md) |
| `param_type` | [`RtSlerpSetLerp`](../types_funcdefs/RtSlerpSetLerp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | matRefMask | RwInt32 | 4 |  |  |
| 0x8 | startMat | RwMatrix * | 8 |  |  |
| 0x10 | endMat | RwMatrix * | 8 |  |  |
| 0x18 | axis | RwV3d | 12 |  |  |
| 0x24 | angle | RwReal | 4 |  |  |
| 0x28 | useLerp | RwBool | 4 |  |  |
