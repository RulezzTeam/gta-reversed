# Struct `_s_HandlerType`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`TypeDescriptor`](../TypeDescriptor/TypeDescriptor.md) |
| `struct_field` | `ptrdiff_t` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `HandlerType` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | adjectives | uint | 4 |  |  |
| 0x4 | pType | TypeDescriptor * | 4 |  |  |
| 0x8 | dispCatchObj | ptrdiff_t | 4 |  |  |
| 0xc | addressOfHandler | void * | 4 |  |  |
