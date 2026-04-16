# Struct `TextureDatabaseEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 31 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TextureDatabaseEntry::TextureDatabaseEntry` |

Related class-like documentation: [`TextureDatabaseEntry`](TextureDatabaseEntry.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator==` | `0x3831b8` | No | [`function doc`](../functions/TextureDatabaseEntry_operator==_0x3831b8.md) |
| `LoadInstance` | `0x3853f0` | No | [`function doc`](../functions/TextureDatabaseEntry_LoadInstance_0x3853f0.md) |
| `LoadPNG` | `0x385514` | No | [`function doc`](../functions/TextureDatabaseEntry_LoadPNG_0x385514.md) |
| `Delete` | `0x3855cc` | No | [`function doc`](../functions/TextureDatabaseEntry_Delete_0x3855cc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |
| `struct_field` | [`anon_union_8_2_98583a54_for_TextureDatabaseEntry_12`](../types_unions/anon_union_8_2_98583a54_for_TextureDatabaseEntry_12.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`TDBArray<TextureDatabaseEntry>`](TDBArray_TextureDatabaseEntry.md) |
| `param_type` | [`CanUnloadTextureEntry`](../types_funcdefs/CanUnloadTextureEntry.md) |
| `param_type` | [`CreateRaster`](../types_funcdefs/CreateRaster.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`GetDatabaseFor`](../types_funcdefs/GetDatabaseFor.md) |
| `param_type` | [`LoadInstance`](../types_funcdefs/LoadInstance.md) |
| `param_type` | [`LoadPNG`](../types_funcdefs/LoadPNG.md) |
| `param_type` | [`operator==`](../types_funcdefs/operator==.md) |
| `param_type` | [`RenderingTextureEntry`](../types_funcdefs/RenderingTextureEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | nameHash | uint | 4 |  |  |
| 0xc | alphaFormat | unsigned short:4 | 1 | bitfield[None+None] |  |
| 0xc | format | unsigned short:4 | 1 | bitfield[None+None] |  |
| 0xd | status | unsigned short:4 | 1 | bitfield[None+None] |  |
| 0xd | streamMode | unsigned short:4 | 1 | bitfield[None+None] |  |
| 0xe | flags | unsigned short | 2 |  |  |
| 0x10 | category | uchar | 1 |  |  |
| 0x11 | detailTexture | uchar | 1 |  |  |
| 0x12 | detailTiling | uchar | 1 |  |  |
| 0x13 | width | unsigned short | 2 |  |  |
| 0x15 | height | unsigned short | 2 |  |  |
| 0x17 | field_12 | anon_union_8_2_98583a54_for_TextureDatabaseEntry_12 | 8 |  |  |
