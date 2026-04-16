# Struct `CSimpleTransform`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Placeable.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSimpleTransform::CSimpleTransform` |

Related class-like documentation: [`CSimpleTransform`](CSimpleTransform.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPlaceable`](CPlaceable.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateMatrix` | `0x31a790` | No | [`function doc`](../functions/CSimpleTransform_UpdateMatrix_0x31a790.md) |
| `Invert` | `0x31d410` | No | [`function doc`](../functions/CSimpleTransform_Invert_0x31d410.md) |
| `UpdateRwMatrix` | `0x326c20` | No | [`function doc`](../functions/CSimpleTransform_UpdateRwMatrix_0x326c20.md) |
| `UpdateRwMatrix` | `0x5ebc2c` | No | [`function doc`](../functions/CSimpleTransform_UpdateRwMatrix_0x5ebc2c.md) |
| `UpdateMatrix` | `0x5ebca8` | No | [`function doc`](../functions/CSimpleTransform_UpdateMatrix_0x5ebca8.md) |
| `Invert` | `0x5ebce0` | No | [`function doc`](../functions/CSimpleTransform_Invert_0x5ebce0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlaceable`](CPlaceable.md) |
| `param_type` | [`Invert`](../types_funcdefs/Invert.md) |
| `param_type` | [`TransformPoint`](../types_funcdefs/TransformPoint.md) |
| `param_type` | [`TransformPoint.conflict`](../types_funcdefs/TransformPoint.conflict.md) |
| `param_type` | [`TransformPoints`](../types_funcdefs/TransformPoints.md) |
| `param_type` | [`TransformVector`](../types_funcdefs/TransformVector.md) |
| `param_type` | [`TransformVector.conflict`](../types_funcdefs/TransformVector.conflict.md) |
| `param_type` | [`TransformVectors`](../types_funcdefs/TransformVectors.md) |
| `param_type` | [`UpdateMatrix`](../types_funcdefs/UpdateMatrix.md) |
| `param_type` | [`UpdateRwMatrix`](../types_funcdefs/UpdateRwMatrix.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_translate | CVector | 12 |  |  |
| 0xc | m_heading | float | 4 |  |  |
