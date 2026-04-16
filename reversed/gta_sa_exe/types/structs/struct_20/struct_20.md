# Struct `_struct_20`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `LONG` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`_LARGE_INTEGER`](../../unions/LARGE_INTEGER/LARGE_INTEGER.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | LowPart | DWORD | 4 |  |  |
| 0x4 | HighPart | LONG | 4 |  |  |
