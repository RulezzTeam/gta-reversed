# Struct `AndroidFile`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDFile.cpp` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `AndroidFile::AndroidFile` |

Related class-like documentation: [`AndroidFile`](AndroidFile.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateRead` | `0x31b410` | No | [`function doc`](../functions/AndroidFile_UpdateRead_0x31b410.md) |
| `AsyncFlush` | `0x31e320` | No | [`function doc`](../functions/AndroidFile_AsyncFlush_0x31e320.md) |
| `UpdateRead` | `0x436468` | No | [`function doc`](../functions/AndroidFile_UpdateRead_0x436468.md) |
| `AsyncFlush` | `0x4365dc` | No | [`function doc`](../functions/AndroidFile_AsyncFlush_0x4365dc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvFile`](../types_typedefs/NvFile.md) |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |
| `struct_field` | [`AndroidFile`](AndroidFile.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`AndroidFile`](AndroidFile.md) |
| `param_type` | [`AsyncFlush`](../types_funcdefs/AsyncFlush.md) |
| `param_type` | [`UpdateRead`](../types_funcdefs/UpdateRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | readFileHandle | NvFile * | 8 |  |  |
| 0x8 | writeFileHandle | FILE * | 8 |  |  |
| 0x10 | fileAsync | bool | 1 |  |  |
| 0x11 | justCreated | bool | 1 |  |  |
| 0x18 | readBuffer | char * | 8 |  |  |
| 0x20 | numReadBytes | int | 4 |  |  |
| 0x28 | nextAsyncFile | AndroidFile * | 8 |  |  |
| 0x30 | subLength | int | 4 |  |  |
| 0x34 | subOffset | int | 4 |  |  |
