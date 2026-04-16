# Struct `_rwIm3DPoolStash`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baim3d.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RxObjSpace3DVertex`](RxObjSpace3DVertex.md) |
| `struct_field` | [`RxCamSpace3DVertex`](RxCamSpace3DVertex.md) |
| `struct_field` | [`RxScrSpace2DVertex`](../types_typedefs/RxScrSpace2DVertex.md) |
| `struct_field` | [`RxMeshStateVector`](RxMeshStateVector.md) |
| `struct_field` | [`RxRenderStateVector`](RxRenderStateVector.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RwPrimitiveType`](../types_enums/RwPrimitiveType.md) |
| `struct_field` | [`RxVertexIndex`](../types_typedefs/RxVertexIndex.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwIm3DPool`](rwIm3DPool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwUInt32 | 4 |  |  |
| 0x8 | ltm | RwMatrix * | 8 |  |  |
| 0x10 | numVerts | RwUInt32 | 4 |  |  |
| 0x18 | objVerts | RxObjSpace3DVertex * | 8 |  |  |
| 0x20 | camVerts | RxCamSpace3DVertex * | 8 |  |  |
| 0x28 | devVerts | RxScrSpace2DVertex * | 8 |  |  |
| 0x30 | meshState | RxMeshStateVector * | 8 |  |  |
| 0x38 | renderState | RxRenderStateVector * | 8 |  |  |
| 0x40 | pipeline | RxPipeline * | 8 |  |  |
| 0x48 | primType | RwPrimitiveType | 4 |  |  |
| 0x50 | indices | RxVertexIndex * | 8 |  |  |
| 0x58 | numIndices | RwUInt32 | 4 |  |  |
