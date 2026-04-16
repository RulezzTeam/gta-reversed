# Struct `AnimDescriptor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/animmanager.h/CAnimManager` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`AnimationId`](../types_enums/AnimationId.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`AnimAssocDefinition`](AnimAssocDefinition.md) |
| `param_type` | [`AddAnimAssocDefinition`](../types_funcdefs/AddAnimAssocDefinition.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | AnimationId | 4 |  |  |
| 0x4 | defaultFlags | uint32 | 4 |  |  |
