# Struct `CActiveOccluder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/occlusion.h` |
| **Size** | 172 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CActiveOccluder::CActiveOccluder` |

Related class-like documentation: [`CActiveOccluder`](CActiveOccluder.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsPointWithinOcclusionArea` | `0x7d4a78` | No | [`function doc`](../functions/CActiveOccluder_IsPointWithinOcclusionArea_0x7d4a78.md) |
| `IsPointBehindOccluder` | `0x7d4ad4` | No | [`function doc`](../functions/CActiveOccluder_IsPointBehindOccluder_0x7d4ad4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`IsPointBehindOccluder`](../types_funcdefs/IsPointBehindOccluder.md) |
| `param_type` | [`IsPointWithinOcclusionArea`](../types_funcdefs/IsPointWithinOcclusionArea.md) |
| `param_type` | [`OccluderHidesBehind`](../types_funcdefs/OccluderHidesBehind.md) |
| `param_type` | [`ProcessLineSegment`](../types_funcdefs/ProcessLineSegment.md) |
| `param_type` | [`ProcessOneOccluder`](../types_funcdefs/ProcessOneOccluder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Lines | COcclusionLine[6] | 120 |  |  |
| 0x78 | DistToCam | Int16 | 2 |  |  |
| 0x7a | LinesUsed | Int8 | 1 |  |  |
| 0x7b | FacesUsed | Int8 | 1 |  |  |
| 0x7c | FaceNormals | CVector[3] | 36 |  |  |
| 0xa0 | FaceOffset | float[3] | 12 |  |  |
