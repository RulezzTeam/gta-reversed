# Struct `OSArray<OALSource_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<OALSource_*>::OSArray<OALSource_*>` |

Related class-like documentation: [`OSArray<OALSource_*>`](OSArray_OALSource_ptr.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`OALSource`](OALSource.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~OSArray` | `0x43a940` | No | [`function doc`](../functions/OSArray_OALSource_ptr_dtor_OSArray_0x43a940.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`OALSource`](OALSource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | OALSource * * | 8 |  |  |
