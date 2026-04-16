# Struct `AndroidData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/audiotrack.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`pthread_t`](../types_typedefs/pthread_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | thread | pthread_t | 8 |  |  |
| 0x8 | running | int | 4 |  |  |
