# Struct `TimerDefinition`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Timer.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_uint64`](../types_funcdefs/func_uint64.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | GetTime | _func_uint64 * | 8 |  |  |
| 0x8 | millisecondRatio | uint32 | 4 |  |  |
