# Struct `TextureListingContainer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 21 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TextureListingContainer::TextureListingContainer` |

Related class-like documentation: [`TextureListingContainer`](TextureListingContainer.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`TextureListing`](TextureListing.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~TextureListingContainer` | `0x3252f0` | No | [`function doc`](../functions/TextureListingContainer_dtor_TextureListingContainer_0x3252f0.md) |
| `~TextureListingContainer` | `0x3837d4` | No | [`function doc`](../functions/TextureListingContainer_dtor_TextureListingContainer_0x3837d4.md) |
| `CreateRaster` | `0x3851dc` | No | [`function doc`](../functions/TextureListingContainer_CreateRaster_0x3851dc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`TextureListing`](TextureListing.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TDBArray<TextureListingContainer>`](TDBArray_TextureListingContainer.md) |
| `param_type` | [`CreateRaster`](../types_funcdefs/CreateRaster.md) |
| `param_type` | [`LoadInstance`](../types_funcdefs/LoadInstance.md) |
| `param_type` | [`~TextureListingContainer`](../types_funcdefs/dtor_TextureListingContainer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | listing | TextureListing | 8 |  |  |
| 0x8 | data | void * | 8 |  |  |
| 0x10 | dataSize | uint | 4 |  |  |
| 0x14 | ownsData | bool | 1 |  |  |
