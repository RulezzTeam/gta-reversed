# Struct `CReference`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/references.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CReference`](CReference.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CReference`](CReference.md) |
| `param_type` | [`ListSize`](../types_funcdefs/ListSize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNext | CReference * | 8 |  |  |
| 0x8 | ppReferenceAddress | void * * | 8 |  |  |
