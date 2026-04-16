# Struct `TDBArray<TextureDatabaseRuntime_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TDBArray<TextureDatabaseRuntime_*>::TDBArray<TextureDatabaseRuntime_*>` |

Related class-like documentation: [`TDBArray<TextureDatabaseRuntime_*>`](TDBArray_TextureDatabaseRuntime_ptr.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`TextureDatabaseRuntime`](TextureDatabaseRuntime.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~TDBArray` | `0x387cac` | No | [`function doc`](../functions/TDBArray_TextureDatabaseRuntime_ptr_dtor_TDBArray_0x387cac.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`TextureDatabaseRuntime`](TextureDatabaseRuntime.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | TextureDatabaseRuntime * * | 8 |  |  |
