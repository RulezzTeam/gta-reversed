# Struct `CPlaneBanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fluff.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlaneBanner::CPlaneBanner` |

Related class-like documentation: [`CPlaneBanner`](CPlaneBanner.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x7ca8bc` | No | [`function doc`](../functions/CPlaneBanner_Init_0x7ca8bc.md) |
| `Render` | `0x7ca8c0` | No | [`function doc`](../functions/CPlaneBanner_Render_0x7ca8c0.md) |
| `Update` | `0x7ca8c4` | No | [`function doc`](../functions/CPlaneBanner_Update_0x7ca8c4.md) |
| `RegisterPoint` | `0x7ca8c8` | No | [`function doc`](../functions/CPlaneBanner_RegisterPoint_0x7ca8c8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`RegisterPoint`](../types_funcdefs/RegisterPoint.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aPoints | CVector[8] | 96 |  |  |
