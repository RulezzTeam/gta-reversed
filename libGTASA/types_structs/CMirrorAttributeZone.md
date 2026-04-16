# Struct `CMirrorAttributeZone`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zonecull.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CZoneDef`](CZoneDef.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`FindMirrorAttributesForCoors`](../types_funcdefs/FindMirrorAttributesForCoors.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ZoneDef | CZoneDef | 16 |  |  |
| 0x10 | MirrorV | float | 4 |  |  |
| 0x14 | MirrorNormalX | Int8 | 1 |  |  |
| 0x15 | MirrorNormalY | Int8 | 1 |  |  |
| 0x16 | MirrorNormalZ | Int8 | 1 |  |  |
| 0x17 | Flags | Int8 | 1 |  |  |
