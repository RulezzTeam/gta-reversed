# Struct `CWaterTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterLevel.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`TestTriangleToGetWaterLevel`](../types_funcdefs/TestTriangleToGetWaterLevel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Index1 | Int16 | 2 |  |  |
| 0x2 | Index2 | Int16 | 2 |  |  |
| 0x4 | Index3 | Int16 | 2 |  |  |
| 0x6 | bInvisible | UInt16:1 | 1 | bitfield[None+None] |  |
| 0x6 | bLimitedDepth | UInt16:1 | 1 | bitfield[None+None] |  |
| 0x6 | bToBeRendered | UInt16:1 | 1 | bitfield[None+None] |  |
