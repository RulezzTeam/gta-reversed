# Struct `NVThreadInitStruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_thread.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_ptr_void_ptr`](../types_funcdefs/func_void_ptr_void_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_arg | void * | 8 |  |  |
| 0x8 | m_startRoutine | _func_void_ptr_void_ptr * | 8 |  |  |
| 0x10 | name | char[32] | 32 |  |  |
