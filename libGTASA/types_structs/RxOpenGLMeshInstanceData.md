# Struct `RxOpenGLMeshInstanceData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/openglpipe.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RxOpenGLMeshInstanceData::RxOpenGLMeshInstanceData` |

Related class-like documentation: [`RxOpenGLMeshInstanceData`](RxOpenGLMeshInstanceData.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `DrawStored` | `0x331a90` | No | [`function doc`](../functions/RxOpenGLMeshInstanceData_DrawStored_0x331a90.md) |
| `DrawStored` | `0x3cd634` | No | [`function doc`](../functions/RxOpenGLMeshInstanceData_DrawStored_0x3cd634.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool`](../types_funcdefs/func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool.md) |
| `param_type` | [`_func_void_RxOpenGLMeshInstanceData_ptr_MatFXEnvMapData_ptr`](../types_funcdefs/func_void_RxOpenGLMeshInstanceData_ptr_MatFXEnvMapData_ptr.md) |
| `param_type` | [`_func_void_RxOpenGLMeshInstanceData_ptr_RwTexture_ptr_RwUInt32_void_ptr`](../types_funcdefs/func_void_RxOpenGLMeshInstanceData_ptr_RwTexture_ptr_RwUInt32_void_ptr.md) |
| `param_type` | [`_func_void_RxOpenGLMeshInstanceData_ptr_RwTexture_ptr_RwUInt32_void_ptr_void_ptr`](../types_funcdefs/func_void_RxOpenGLMeshInstanceData_ptr_RwTexture_ptr_RwUInt32_void_ptr_void_ptr.md) |
| `param_type` | [`_rpMatFXOpenGLDefaultRender`](../types_funcdefs/rpMatFXOpenGLDefaultRender.md) |
| `param_type` | [`_rxOpenGLAllInOneAtomicInstanceVertexArray`](../types_funcdefs/rxOpenGLAllInOneAtomicInstanceVertexArray.md) |
| `param_type` | [`_rxOpenGLReinstance`](../types_funcdefs/rxOpenGLReinstance.md) |
| `param_type` | [`CustomPipeInstanceCB`](../types_funcdefs/CustomPipeInstanceCB.md) |
| `param_type` | [`DrawStored`](../types_funcdefs/DrawStored.md) |
| `param_type` | [`openglDefaultAtomicInstanceCB`](../types_funcdefs/openglDefaultAtomicInstanceCB.md) |
| `param_type` | [`openglDefaultWorldSectorInstanceCB`](../types_funcdefs/openglDefaultWorldSectorInstanceCB.md) |
| `param_type` | [`openglMatFXBumpMapRenderMP`](../types_funcdefs/openglMatFXBumpMapRenderMP.md) |
| `param_type` | [`openglMatFXDualRenderMP`](../types_funcdefs/openglMatFXDualRenderMP.md) |
| `param_type` | [`openglMatFXEnvMapRenderMP`](../types_funcdefs/openglMatFXEnvMapRenderMP.md) |
| `param_type` | [`openglSkinAllInOneAtomicInstanceCB`](../types_funcdefs/openglSkinAllInOneAtomicInstanceCB.md) |
| `param_type` | [`openglUVAnimRender`](../types_funcdefs/openglUVAnimRender.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | primType | RwUInt32 | 4 |  |  |
| 0x4 | vertexDesc | RwUInt32 | 4 |  |  |
| 0x8 | vertexStride | RwUInt32 | 4 |  |  |
| 0xc | numVertices | RwUInt32 | 4 |  |  |
| 0x10 | vertexDataSize | RwUInt32 | 4 |  |  |
| 0x18 | emuArrayRef | u_native | 8 |  |  |
| 0x20 | minVertexIdx | RwUInt32 | 4 |  |  |
| 0x28 | vertexBufferRef | u_native | 8 |  |  |
| 0x30 | indexBufferRef | u_native | 8 |  |  |
| 0x38 | indexOffset | RwUInt32 | 4 |  |  |
| 0x3c | numIndices | RwUInt32 | 4 |  |  |
| 0x40 | indexData | RwUInt16 * | 8 |  |  |
| 0x48 | material | RpMaterial * | 8 |  |  |
| 0x50 | vertexAlpha | RwBool | 4 |  |  |
