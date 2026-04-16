# Struct `RwError`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baerr.h` |
| **Size** | 8 bytes |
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
| `struct_field` | [`rwErrorGlobals`](rwErrorGlobals.md) |
| `return_type` | [`RwErrorGet`](../types_funcdefs/RwErrorGet.md) |
| `param_type` | [`RwErrorGet`](../types_funcdefs/RwErrorGet.md) |
| `return_type` | [`RwErrorSet`](../types_funcdefs/RwErrorSet.md) |
| `param_type` | [`RwErrorSet`](../types_funcdefs/RwErrorSet.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pluginID | RwInt32 | 4 |  |  |
| 0x4 | errorCode | RwInt32 | 4 |  |  |
