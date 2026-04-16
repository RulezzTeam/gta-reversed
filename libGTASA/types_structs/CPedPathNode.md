# Struct `CPedPathNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pedpath.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CPedPathNode`](CPedPathNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedPathNode`](CPedPathNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BlockedState | UInt8 | 1 |  |  |
| 0x1 | X | Int8 | 1 |  |  |
| 0x2 | Y | Int8 | 1 |  |  |
| 0x4 | DistanceToTarget | Int16 | 2 |  |  |
| 0x8 | pNext | CPedPathNode * | 8 |  |  |
| 0x10 | pPrevious | CPedPathNode * | 8 |  |  |
