# Struct `_OVERLAPPED`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `ULONG_PTR` |
| `struct_field` | [`_union_518`](../../unions/union_518/union_518.md) |
| `struct_field` | `HANDLE` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPOVERLAPPED` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Internal | ULONG_PTR | 4 |  |  |
| 0x4 | InternalHigh | ULONG_PTR | 4 |  |  |
| 0x8 | u | _union_518 | 8 |  |  |
| 0x10 | hEvent | HANDLE | 4 |  |  |
