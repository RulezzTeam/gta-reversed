# Struct `EntityInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Renderer.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`GetLodDontRenderListBase`](../types_funcdefs/GetLodDontRenderListBase.md) |
| `return_type` | [`GetLodRenderListBase`](../types_funcdefs/GetLodRenderListBase.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pEntity | CEntity * | 8 |  |  |
| 0x8 | dist | float | 4 |  |  |
