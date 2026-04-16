# Struct `rwImmediGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baim3d.h` |
| **Size** | 232 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`rwIm3DRenderPipelines`](rwIm3DRenderPipelines.md) |
| `struct_field` | [`rwIm3DPool`](rwIm3DPool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | im3DTransformPipeline | RxPipeline * | 8 |  |  |
| 0x8 | im3DRenderPipelines | rwIm3DRenderPipelines | 48 |  |  |
| 0x38 | platformIm3DTransformPipeline | RxPipeline * | 8 |  |  |
| 0x40 | platformIm3DRenderPipelines | rwIm3DRenderPipelines | 48 |  |  |
| 0x70 | curPool | rwIm3DPool | 120 |  |  |
