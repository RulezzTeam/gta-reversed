# Struct `rwIm3DRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baim3d.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwImmediGlobals`](rwImmediGlobals.md) |
| `param_type` | [`_rwIm3DCreatePlatformRenderPipelines`](../types_funcdefs/rwIm3DCreatePlatformRenderPipelines.md) |
| `param_type` | [`_rwIm3DDestroyPlatformRenderPipelines`](../types_funcdefs/rwIm3DDestroyPlatformRenderPipelines.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | triList | RxPipeline * | 8 |  |  |
| 0x8 | triFan | RxPipeline * | 8 |  |  |
| 0x10 | triStrip | RxPipeline * | 8 |  |  |
| 0x18 | lineList | RxPipeline * | 8 |  |  |
| 0x20 | polyLine | RxPipeline * | 8 |  |  |
| 0x28 | pointList | RxPipeline * | 8 |  |  |
