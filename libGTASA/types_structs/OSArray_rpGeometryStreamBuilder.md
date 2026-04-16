# Struct `OSArray<_rpGeometryStreamBuilder>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<_rpGeometryStreamBuilder>::OSArray<_rpGeometryStreamBuilder>` |

Related class-like documentation: [`OSArray<_rpGeometryStreamBuilder>`](OSArray_rpGeometryStreamBuilder.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`_rpGeometryStreamBuilder`](rpGeometryStreamBuilder.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~OSArray` | `0x3cb4c4` | No | [`function doc`](../functions/OSArray_rpGeometryStreamBuilder_dtor_OSArray_0x3cb4c4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`_rpGeometryStreamBuilder`](rpGeometryStreamBuilder.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`~OSArray`](../types_funcdefs/dtor_OSArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | _rpGeometryStreamBuilder * | 8 |  |  |
