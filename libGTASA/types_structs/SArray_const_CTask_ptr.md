# Struct `SArray<const_CTask_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/SArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SArray<const_CTask_*>::SArray<const_CTask_*>` |

Related class-like documentation: [`SArray<const_CTask_*>`](SArray_const_CTask_ptr.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTask`](CTask.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~SArray` | `0x6a4dfc` | No | [`function doc`](../functions/SArray_const_CTask_ptr_dtor_SArray_0x6a4dfc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`CTask`](CTask.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | CTask * * | 8 |  |  |
