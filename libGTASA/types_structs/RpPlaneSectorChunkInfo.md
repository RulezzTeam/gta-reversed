# Struct `RpPlaneSectorChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinwor.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpPlaneSector`](../types_typedefs/rpPlaneSector.md) |
| `return_type` | [`_rpPlaneSectorChunkInfoRead`](../types_funcdefs/rpPlaneSectorChunkInfoRead.md) |
| `param_type` | [`_rpPlaneSectorChunkInfoRead`](../types_funcdefs/rpPlaneSectorChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwInt32 | 4 |  |  |
| 0x4 | value | RwReal | 4 |  |  |
| 0x8 | leftIsWorldSector | RwBool | 4 |  |  |
| 0xc | rightIsWorldSector | RwBool | 4 |  |  |
| 0x10 | leftValue | RwReal | 4 |  |  |
| 0x14 | rightValue | RwReal | 4 |  |  |
