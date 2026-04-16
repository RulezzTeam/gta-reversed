# Struct `OSArray<ZIPFile_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<ZIPFile_*>::OSArray<ZIPFile_*>` |

Related class-like documentation: [`OSArray<ZIPFile_*>`](OSArray_ZIPFile_ptr.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ZIPFile`](ZIPFile.md) |  |
| `composes` | ← | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |  |
| `composes` | ← | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~OSArray` | `0x436860` | No | [`function doc`](../functions/OSArray_ZIPFile_ptr_dtor_OSArray_0x436860.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`ZIPFile`](ZIPFile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | ZIPFile * * | 8 |  |  |
