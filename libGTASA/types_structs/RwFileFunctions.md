# Struct `RwFileFunctions`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bafsys.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`rwFnFexist`](../types_typedefs/rwFnFexist.md) |
| `struct_field` | [`rwFnFopen`](../types_typedefs/rwFnFopen.md) |
| `struct_field` | [`rwFnFclose`](../types_typedefs/rwFnFclose.md) |
| `struct_field` | [`rwFnFread`](../types_typedefs/rwFnFread.md) |
| `struct_field` | [`rwFnFwrite`](../types_typedefs/rwFnFwrite.md) |
| `struct_field` | [`rwFnFgets`](../types_typedefs/rwFnFgets.md) |
| `struct_field` | [`rwFnFputs`](../types_typedefs/rwFnFputs.md) |
| `struct_field` | [`rwFnFeof`](../types_typedefs/rwFnFeof.md) |
| `struct_field` | [`rwFnFseek`](../types_typedefs/rwFnFseek.md) |
| `struct_field` | [`rwFnFflush`](../types_typedefs/rwFnFflush.md) |
| `struct_field` | [`rwFnFtell`](../types_typedefs/rwFnFtell.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwGlobals`](RwGlobals.md) |
| `return_type` | [`RwOsGetFileInterface`](../types_funcdefs/RwOsGetFileInterface.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | rwfexist | rwFnFexist | 8 |  |  |
| 0x8 | rwfopen | rwFnFopen | 8 |  |  |
| 0x10 | rwfclose | rwFnFclose | 8 |  |  |
| 0x18 | rwfread | rwFnFread | 8 |  |  |
| 0x20 | rwfwrite | rwFnFwrite | 8 |  |  |
| 0x28 | rwfgets | rwFnFgets | 8 |  |  |
| 0x30 | rwfputs | rwFnFputs | 8 |  |  |
| 0x38 | rwfeof | rwFnFeof | 8 |  |  |
| 0x40 | rwfseek | rwFnFseek | 8 |  |  |
| 0x48 | rwfflush | rwFnFflush | 8 |  |  |
| 0x50 | rwftell | rwFnFtell | 8 |  |  |
