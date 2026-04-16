# Struct `SkinGlobalPlatform`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skinmbr.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SkinGlobals`](SkinGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pipelines | RxPipeline *[4] | 32 |  |  |
| 0x20 | lastHierarchyUsed | void * | 8 |  |  |
| 0x28 | lastRenderFrame | RwUInt32 | 4 |  |  |
