# Struct `TDBArray<RwTexture_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TDBArray<RwTexture_*>::TDBArray<RwTexture_*>` |

Related class-like documentation: [`TDBArray<RwTexture_*>`](TDBArray_RwTexture_ptr.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~TDBArray` | `0x387ce0` | No | [`function doc`](../functions/TDBArray_RwTexture_ptr_dtor_TDBArray_0x387ce0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | RwTexture * * | 8 |  |  |
