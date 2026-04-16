# Struct `rwTextureGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batextur.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `struct_field` | [`RwTextureCallBackRead`](../types_typedefs/RwTextureCallBackRead.md) |
| `struct_field` | [`RwTextureCallBackFind`](../types_typedefs/RwTextureCallBackFind.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`RwTextureCallBackMipmapGeneration`](../types_typedefs/RwTextureCallBackMipmapGeneration.md) |
| `struct_field` | [`RwTextureCallBackMipmapName`](../types_typedefs/RwTextureCallBackMipmapName.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | texDictList | RwLinkList | 16 |  |  |
| 0x10 | textureFreeList | RwFreeList * | 8 |  |  |
| 0x18 | texDictFreeList | RwFreeList * | 8 |  |  |
| 0x20 | currentTexDict | RwTexDictionary * | 8 |  |  |
| 0x28 | textureReadFunc | RwTextureCallBackRead | 8 |  |  |
| 0x30 | textureFindFunc | RwTextureCallBackFind | 8 |  |  |
| 0x38 | haveTexMipmaps | RwBool | 4 |  |  |
| 0x3c | generateTexMipmaps | RwBool | 4 |  |  |
| 0x40 | scratchMem | RwUInt8 * | 8 |  |  |
| 0x48 | scratchMemSize | RwInt16 | 2 |  |  |
| 0x4a | pad | RwInt16 | 2 |  |  |
| 0x50 | mipmapCallback | RwTextureCallBackMipmapGeneration | 8 |  |  |
| 0x58 | mipmapNameCallback | RwTextureCallBackMipmapName | 8 |  |  |
