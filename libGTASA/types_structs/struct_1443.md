# Struct `_struct_1443`

| Property | Value |
| -------- | ----- |
| **Category** | `/siginfo.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`sigval_t`](../types_typedefs/sigval_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`_union_1441`](../types_unions/union_1441.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | si_tid | int | 4 |  |  |
| 0x4 | si_overrun | int | 4 |  |  |
| 0x8 | si_sigval | sigval_t | 8 |  |  |
