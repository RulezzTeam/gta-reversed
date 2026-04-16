# Struct `OSArray<int>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<int>::OSArray<int>` |

Related class-like documentation: [`OSArray<int>`](OSArray_int.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `OSArray` | `0x326d60` | No | [`function doc`](../functions/OSArray_int_OSArray_0x326d60.md) |
| `OSArray` | `0x460e24` | No | [`function doc`](../functions/OSArray_int_OSArray_0x460e24.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`MappingStruct`](MappingStruct.md) |
| `param_type` | [`OSArray`](../types_funcdefs/OSArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | int * | 8 |  |  |
