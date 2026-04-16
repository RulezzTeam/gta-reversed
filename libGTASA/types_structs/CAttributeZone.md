# Struct `CAttributeZone`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zonecull.h` |
| **Size** | 18 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CZoneDef`](CZoneDef.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`FindZoneWithStairsAttributeForPlayer`](../types_funcdefs/FindZoneWithStairsAttributeForPlayer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ZoneDef | CZoneDef | 16 |  |  |
| 0x10 | Flags | Int16 | 2 |  |  |
