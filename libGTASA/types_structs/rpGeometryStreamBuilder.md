# Struct `_rpGeometryStreamBuilder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/native.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `_rpGeometryStreamBuilder::_rpGeometryStreamBuilder` |

Related class-like documentation: [`_rpGeometryStreamBuilder`](rpGeometryStreamBuilder.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`OSArray<_rpGeometryStreamBuilder>`](OSArray_rpGeometryStreamBuilder.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `WriteStreamInfo` | `0x31ee50` | No | [`function doc`](../functions/rpGeometryStreamBuilder_WriteStreamInfo_0x31ee50.md) |
| `WriteStreamInfo` | `0x3cb4f8` | No | [`function doc`](../functions/rpGeometryStreamBuilder_WriteStreamInfo_0x3cb4f8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQVertexAttributeType`](../types_enums/RQVertexAttributeType.md) |
| `struct_field` | [`RQVertexAttributeDescription`](RQVertexAttributeDescription.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<_rpGeometryStreamBuilder>`](OSArray_rpGeometryStreamBuilder.md) |
| `param_type` | [`WriteStreamInfo`](../types_funcdefs/WriteStreamInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RQVertexAttributeType | 4 |  |  |
| 0x4 | desc | RQVertexAttributeDescription | 20 |  |  |
| 0x18 | buffer | void * | 8 |  |  |
| 0x20 | ownsBuffer | bool | 1 |  |  |
