# Struct `TextureListing`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TextureListing::TextureListing` |

Related class-like documentation: [`TextureListing`](TextureListing.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`TextureListingContainer`](TextureListingContainer.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetMipCount` | `0x31e3a0` | No | [`function doc`](../functions/TextureListing_GetMipCount_0x31e3a0.md) |
| `GetTotalSize` | `0x320ab0` | No | [`function doc`](../functions/TextureListing_GetTotalSize_0x320ab0.md) |
| `GetMipSize` | `0x322960` | No | [`function doc`](../functions/TextureListing_GetMipSize_0x322960.md) |
| `GetRQFormat` | `0x329770` | No | [`function doc`](../functions/TextureListing_GetRQFormat_0x329770.md) |
| `GetRLESegSize` | `0x32fd30` | No | [`function doc`](../functions/TextureListing_GetRLESegSize_0x32fd30.md) |
| `GetTotalSize` | `0x38324c` | No | [`function doc`](../functions/TextureListing_GetTotalSize_0x38324c.md) |
| `GetMipCount` | `0x383454` | No | [`function doc`](../functions/TextureListing_GetMipCount_0x383454.md) |
| `GetMipSize` | `0x3834a8` | No | [`function doc`](../functions/TextureListing_GetMipSize_0x3834a8.md) |
| `GetRLESegSize` | `0x383624` | No | [`function doc`](../functions/TextureListing_GetRLESegSize_0x383624.md) |
| `GetRQFormat` | `0x3836a4` | No | [`function doc`](../functions/TextureListing_GetRQFormat_0x3836a4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TextureListingContainer`](TextureListingContainer.md) |
| `param_type` | [`GetMipCount`](../types_funcdefs/GetMipCount.md) |
| `param_type` | [`GetMipSize`](../types_funcdefs/GetMipSize.md) |
| `param_type` | [`GetRLESegSize`](../types_funcdefs/GetRLESegSize.md) |
| `param_type` | [`GetRQFormat`](../types_funcdefs/GetRQFormat.md) |
| `param_type` | [`GetTotalSize`](../types_funcdefs/GetTotalSize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nameHash | unsigned short | 2 |  |  |
| 0x2 | format | unsigned short | 2 |  |  |
| 0x4 | width | unsigned short | 2 |  |  |
| 0x6 | height | unsigned short:15 | 2 | bitfield[None+None] |  |
| 0x7 | hasMipChain | unsigned short:1 | 1 | bitfield[None+None] |  |
