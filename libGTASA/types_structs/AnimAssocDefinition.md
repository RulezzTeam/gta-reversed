# Struct `AnimAssocDefinition`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/animmanager.h/CAnimManager` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`char16`](../types_typedefs/char16.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`AnimDescriptor`](AnimDescriptor.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`AddAnimAssocDefinition`](../types_funcdefs/AddAnimAssocDefinition.md) |
| `param_type` | [`AddAnimToAssocDefinition`](../types_funcdefs/AddAnimToAssocDefinition.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pName | char[16] | 16 |  |  |
| 0x10 | pBlockName | char[16] | 16 |  |  |
| 0x20 | associatedClumpId | int32 | 4 |  |  |
| 0x24 | numReqAnims | int32 | 4 |  |  |
| 0x28 | aReqAnims | char * * | 8 |  |  |
| 0x30 | aAnimDesc | AnimDescriptor * | 8 |  |  |
