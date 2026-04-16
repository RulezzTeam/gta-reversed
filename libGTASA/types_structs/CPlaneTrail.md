# Struct `CPlaneTrail`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fluff.h` |
| **Size** | 256 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlaneTrail::CPlaneTrail` |

Related class-like documentation: [`CPlaneTrail`](CPlaneTrail.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x7ca5d4` | No | [`function doc`](../functions/CPlaneTrail_Init_0x7ca5d4.md) |
| `Render` | `0x7ca5e4` | No | [`function doc`](../functions/CPlaneTrail_Render_0x7ca5e4.md) |
| `RegisterPoint` | `0x7ca734` | No | [`function doc`](../functions/CPlaneTrail_RegisterPoint_0x7ca734.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`RegisterPoint`](../types_funcdefs/RegisterPoint.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aPoints | CVector[16] | 192 |  |  |
| 0xc0 | aTimeWhenAdded | UInt32[16] | 64 |  |  |
