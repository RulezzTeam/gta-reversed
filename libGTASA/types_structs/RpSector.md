# Struct `RpSector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/basector.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpPlaneSector`](RpPlaneSector.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `param_type` | [`WorldSectorDeinstanceAll`](../types_funcdefs/WorldSectorDeinstanceAll.md) |
| `param_type` | [`WorldSectorDestroyRecurse`](../types_funcdefs/WorldSectorDestroyRecurse.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwInt32 | 4 |  |  |
