# Struct `TypeDescriptor`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_s_HandlerType`](../s_HandlerType/s_HandlerType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pVFTable | void * | 4 |  |  |
| 0x4 | spare | void * | 4 |  |  |
| 0x8 | name | char[0] | 0 |  |  |
