# Struct `RpPlaneSector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/basector.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RpSector`](RpSector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`PlaneSectorStreamGetSize`](../types_funcdefs/PlaneSectorStreamGetSize.md) |
| `return_type` | [`PlaneSectorStreamRead`](../types_funcdefs/PlaneSectorStreamRead.md) |
| `return_type` | [`PlaneSectorStreamWrite`](../types_funcdefs/PlaneSectorStreamWrite.md) |
| `param_type` | [`PlaneSectorStreamWrite`](../types_funcdefs/PlaneSectorStreamWrite.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwInt32 | 4 |  |  |
| 0x4 | value | RwReal | 4 |  |  |
| 0x8 | leftSubTree | RpSector * | 8 |  |  |
| 0x10 | rightSubTree | RpSector * | 8 |  |  |
| 0x18 | leftValue | RwReal | 4 |  |  |
| 0x1c | rightValue | RwReal | 4 |  |  |
