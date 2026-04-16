# Struct `RpMaterialList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamatlst.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `param_type` | [`_rpMaterialListAppendMaterial`](../types_funcdefs/rpMaterialListAppendMaterial.md) |
| `return_type` | [`_rpMaterialListCopy`](../types_funcdefs/rpMaterialListCopy.md) |
| `param_type` | [`_rpMaterialListCopy`](../types_funcdefs/rpMaterialListCopy.md) |
| `return_type` | [`_rpMaterialListDeinitialize`](../types_funcdefs/rpMaterialListDeinitialize.md) |
| `param_type` | [`_rpMaterialListDeinitialize`](../types_funcdefs/rpMaterialListDeinitialize.md) |
| `param_type` | [`_rpMaterialListFindMaterialIndex`](../types_funcdefs/rpMaterialListFindMaterialIndex.md) |
| `param_type` | [`_rpMaterialListGetMaterial`](../types_funcdefs/rpMaterialListGetMaterial.md) |
| `return_type` | [`_rpMaterialListInitialize`](../types_funcdefs/rpMaterialListInitialize.md) |
| `param_type` | [`_rpMaterialListInitialize`](../types_funcdefs/rpMaterialListInitialize.md) |
| `return_type` | [`_rpMaterialListSetSize`](../types_funcdefs/rpMaterialListSetSize.md) |
| `param_type` | [`_rpMaterialListSetSize`](../types_funcdefs/rpMaterialListSetSize.md) |
| `param_type` | [`_rpMaterialListStreamGetSize`](../types_funcdefs/rpMaterialListStreamGetSize.md) |
| `return_type` | [`_rpMaterialListStreamRead`](../types_funcdefs/rpMaterialListStreamRead.md) |
| `param_type` | [`_rpMaterialListStreamRead`](../types_funcdefs/rpMaterialListStreamRead.md) |
| `return_type` | [`_rpMaterialListStreamWrite`](../types_funcdefs/rpMaterialListStreamWrite.md) |
| `param_type` | [`_rpMaterialListStreamWrite`](../types_funcdefs/rpMaterialListStreamWrite.md) |
| `param_type` | [`_rpMeshRead`](../types_funcdefs/rpMeshRead.md) |
| `param_type` | [`_rpMeshWrite`](../types_funcdefs/rpMeshWrite.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | materials | RpMaterial * * | 8 |  |  |
| 0x8 | numMaterials | RwInt32 | 4 |  |  |
| 0xc | space | RwInt32 | 4 |  |  |
