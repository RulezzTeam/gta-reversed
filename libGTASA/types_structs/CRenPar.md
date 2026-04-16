# Struct `CRenPar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterLevel.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CWaterVertex`](CWaterVertex.md) |
| `param_type` | [`AddWaterLevelQuad`](../types_funcdefs/AddWaterLevelQuad.md) |
| `param_type` | [`AddWaterLevelTriangle`](../types_funcdefs/AddWaterLevelTriangle.md) |
| `param_type` | [`AddWaterLevelVertex`](../types_funcdefs/AddWaterLevelVertex.md) |
| `param_type` | [`RenderFlatWaterRectangle`](../types_funcdefs/RenderFlatWaterRectangle.md) |
| `param_type` | [`RenderFlatWaterRectangle_OneLayer`](../types_funcdefs/RenderFlatWaterRectangle_OneLayer.md) |
| `param_type` | [`RenderFlatWaterTriangle`](../types_funcdefs/RenderFlatWaterTriangle.md) |
| `param_type` | [`RenderFlatWaterTriangle_OneLayer`](../types_funcdefs/RenderFlatWaterTriangle_OneLayer.md) |
| `param_type` | [`RenderHighDetailWaterRectangle`](../types_funcdefs/RenderHighDetailWaterRectangle.md) |
| `param_type` | [`RenderHighDetailWaterRectangle_OneLayer`](../types_funcdefs/RenderHighDetailWaterRectangle_OneLayer.md) |
| `param_type` | [`RenderHighDetailWaterTriangle`](../types_funcdefs/RenderHighDetailWaterTriangle.md) |
| `param_type` | [`RenderHighDetailWaterTriangle_OneLayer`](../types_funcdefs/RenderHighDetailWaterTriangle_OneLayer.md) |
| `param_type` | [`RenderWaterRectangle`](../types_funcdefs/RenderWaterRectangle.md) |
| `param_type` | [`RenderWaterTriangle`](../types_funcdefs/RenderWaterTriangle.md) |
| `param_type` | [`SplitWaterRectangleAlongXLine`](../types_funcdefs/SplitWaterRectangleAlongXLine.md) |
| `param_type` | [`SplitWaterRectangleAlongYLine`](../types_funcdefs/SplitWaterRectangleAlongYLine.md) |
| `param_type` | [`SplitWaterTriangleAlongXLine`](../types_funcdefs/SplitWaterTriangleAlongXLine.md) |
| `param_type` | [`SplitWaterTriangleAlongYLine`](../types_funcdefs/SplitWaterTriangleAlongYLine.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Z | float | 4 |  |  |
| 0x4 | m_BigWaves | float | 4 |  |  |
| 0x8 | m_SmallWaves | float | 4 |  |  |
| 0xc | m_FlowX | Int8 | 1 |  |  |
| 0xd | m_FlowY | Int8 | 1 |  |  |
