# Struct `SkinGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skin.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`SkinMatrixCache`](SkinMatrixCache.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwModuleInfo`](RwModuleInfo.md) |
| `struct_field` | [`SkinGlobalPlatform`](SkinGlobalPlatform.md) |
| `struct_field` | [`SkinSplitData`](SkinSplitData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | engineOffset | RwInt32 | 4 |  |  |
| 0x4 | atomicOffset | RwInt32 | 4 |  |  |
| 0x8 | geometryOffset | RwInt32 | 4 |  |  |
| 0x10 | matrixCache | SkinMatrixCache | 16 |  |  |
| 0x20 | numMatrices | RwUInt32 | 4 |  |  |
| 0x28 | freeList | RwFreeList * | 8 |  |  |
| 0x30 | module | RwModuleInfo | 8 |  |  |
| 0x38 | platform | SkinGlobalPlatform | 48 |  |  |
| 0x68 | skinSplitData | SkinSplitData * | 8 |  |  |
