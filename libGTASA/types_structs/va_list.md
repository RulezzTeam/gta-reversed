# Struct `__va_list`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2define.cpp/std` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `typedef_base` | [`__va_list`](va_list.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`__builtin_va_list`](../types_typedefs/builtin_va_list.md) |
| `typedef_base` | [`__va_list`](va_list.md) |
| `typedef_base` | [`va_list`](../types_typedefs/va_list_2.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __stack | void * | 8 |  |  |
| 0x8 | __gr_top | void * | 8 |  |  |
| 0x10 | __vr_top | void * | 8 |  |  |
| 0x18 | __gr_offs | int | 4 |  |  |
| 0x1c | __vr_offs | int | 4 |  |  |
