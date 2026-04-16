# Struct `ANDThreadData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDThread.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ANDThreadData::ANDThreadData` |

Related class-like documentation: [`ANDThreadData`](ANDThreadData.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Destroy` | `0x4367a4` | No | [`function doc`](../functions/ANDThreadData_Destroy_0x4367a4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_uint_void_ptr`](../types_funcdefs/func_uint_void_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ANDThread`](ANDThread.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | func | _func_uint_void_ptr * | 8 |  |  |
| 0x8 | functionData | void * | 8 |  |  |
| 0x10 | tlsData | void * | 8 |  |  |
