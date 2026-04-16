# Struct `CCollisionData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColModel.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCollisionData::CCollisionData` |

Related class-like documentation: [`CCollisionData`](CCollisionData.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CColSphere`](CColSphere.md) |  |
| `composes` | → | [`CColBox`](CColBox.md) |  |
| `composes` | → | [`CColTrianglePlane`](CColTrianglePlane.md) |  |
| `composes` | ← | [`CColModel`](CColModel.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CalculateTrianglePlanes` | `0x31b4d0` | No | [`function doc`](../functions/CCollisionData_CalculateTrianglePlanes_0x31b4d0.md) |
| `GetLinkPtr` | `0x31cb30` | No | [`function doc`](../functions/CCollisionData_GetLinkPtr_0x31cb30.md) |
| `CCollisionData` | `0x320b30` | No | [`function doc`](../functions/CCollisionData_CCollisionData_0x320b30.md) |
| `GetTrianglePoint` | `0x327740` | No | [`function doc`](../functions/CCollisionData_GetTrianglePoint_0x327740.md) |
| `SetLinkPtr` | `0x328960` | No | [`function doc`](../functions/CCollisionData_SetLinkPtr_0x328960.md) |
| `GetNoShadVectors` | `0x32a570` | No | [`function doc`](../functions/CCollisionData_GetNoShadVectors_0x32a570.md) |
| `GetNoVectors` | `0x32b9b0` | No | [`function doc`](../functions/CCollisionData_GetNoVectors_0x32b9b0.md) |
| `RemoveTrianglePlanes` | `0x330900` | No | [`function doc`](../functions/CCollisionData_RemoveTrianglePlanes_0x330900.md) |
| `CCollisionData` | `0x4a3ddc` | No | [`function doc`](../functions/CCollisionData_CCollisionData_0x4a3ddc.md) |
| `RemoveCollisionVolumes` | `0x4a3e14` | No | [`function doc`](../functions/CCollisionData_RemoveCollisionVolumes_0x4a3e14.md) |
| `Copy` | `0x4a3eb8` | No | [`function doc`](../functions/CCollisionData_Copy_0x4a3eb8.md) |
| `CalculateTrianglePlanes` | `0x4a4424` | No | [`function doc`](../functions/CCollisionData_CalculateTrianglePlanes_0x4a4424.md) |
| `GetTrianglePoint` | `0x4a44b8` | No | [`function doc`](../functions/CCollisionData_GetTrianglePoint_0x4a44b8.md) |
| `GetShadTrianglePoint` | `0x4a44f8` | No | [`function doc`](../functions/CCollisionData_GetShadTrianglePoint_0x4a44f8.md) |
| `RemoveTrianglePlanes` | `0x4a4538` | No | [`function doc`](../functions/CCollisionData_RemoveTrianglePlanes_0x4a4538.md) |
| `SetLinkPtr` | `0x4a4564` | No | [`function doc`](../functions/CCollisionData_SetLinkPtr_0x4a4564.md) |
| `GetLinkPtr` | `0x4a4584` | No | [`function doc`](../functions/CCollisionData_GetLinkPtr_0x4a4584.md) |
| `GetNoVectors` | `0x4a4bf8` | No | [`function doc`](../functions/CCollisionData_GetNoVectors_0x4a4bf8.md) |
| `GetNoShadVectors` | `0x4a4c50` | No | [`function doc`](../functions/CCollisionData_GetNoShadVectors_0x4a4c50.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`anon_union_1_2_84da6c6a_for_CCollisionData_3`](../types_unions/anon_union_1_2_84da6c6a_for_CCollisionData_3.md) |
| `struct_field` | [`CColSphere`](CColSphere.md) |
| `struct_field` | [`CColBox`](CColBox.md) |
| `struct_field` | [`anon_union_8_2_000c636a_for_CCollisionData_10`](../types_unions/anon_union_8_2_000c636a_for_CCollisionData_10.md) |
| `struct_field` | [`CollisionVector`](../types_typedefs/CollisionVector.md) |
| `struct_field` | [`CColTriangle`](CColTriangle.md) |
| `struct_field` | [`CColTrianglePlane`](CColTrianglePlane.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CCollisionData`](CCollisionData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColModel`](CColModel.md) |
| `struct_field` | [`CLink<CCollisionData_*>`](CLink_CCollisionData_ptr.md) |
| `param_type` | [`CalculateTrianglePlanes`](../types_funcdefs/CalculateTrianglePlanes.md) |
| `param_type` | [`CalculateTrianglePlanes.conflict`](../types_funcdefs/CalculateTrianglePlanes.conflict.md) |
| `param_type` | [`CCollisionData`](CCollisionData.md) |
| `return_type` | [`Copy`](../types_funcdefs/Copy.md) |
| `param_type` | [`Copy`](../types_funcdefs/Copy.md) |
| `param_type` | [`GetLinkPtr`](../types_funcdefs/GetLinkPtr.md) |
| `param_type` | [`GetNoShadVectors`](../types_funcdefs/GetNoShadVectors.md) |
| `param_type` | [`GetNoVectors`](../types_funcdefs/GetNoVectors.md) |
| `param_type` | [`GetShadTrianglePoint`](../types_funcdefs/GetShadTrianglePoint.md) |
| `param_type` | [`GetTrianglePoint`](../types_funcdefs/GetTrianglePoint.md) |
| `param_type` | [`RemoveCollisionVolumes`](../types_funcdefs/RemoveCollisionVolumes.md) |
| `param_type` | [`RemoveTrianglePlanes`](../types_funcdefs/RemoveTrianglePlanes.md) |
| `param_type` | [`RemoveTrianglePlanes.conflict`](../types_funcdefs/RemoveTrianglePlanes.conflict.md) |
| `param_type` | [`SetLinkPtr`](../types_funcdefs/SetLinkPtr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nNoOfSpheres | int16 | 2 |  |  |
| 0x2 | m_nNoOfBoxes | int16 | 2 |  |  |
| 0x4 | m_nNoOfTriangles | int16 | 2 |  |  |
| 0x6 | field_3 | anon_union_1_2_84da6c6a_for_CCollisionData_3 | 1 |  |  |
| 0x7 | m_hasShadowTris | uint8:1 | 1 | bitfield[None+None] |  |
| 0x7 | m_useColModelSections | uint8:1 | 1 | bitfield[None+None] |  |
| 0x7 | m_useDisksNotLines | uint8:1 | 1 | bitfield[None+None] |  |
| 0x8 | m_pSphereArray | CColSphere * | 8 |  |  |
| 0x10 | m_pBoxArray | CColBox * | 8 |  |  |
| 0x18 | field_9 | anon_union_8_2_000c636a_for_CCollisionData_10 | 8 |  |  |
| 0x20 | m_pTriCompressedVectorArray | CollisionVector * | 8 |  |  |
| 0x28 | m_pTriangleArray | CColTriangle * | 8 |  |  |
| 0x30 | m_pTrianglePlaneArray | CColTrianglePlane * | 8 |  |  |
| 0x38 | m_nNoOfShadTriangles | int32 | 4 |  |  |
| 0x3c | m_nNoOfShadTriangleVerts | int32 | 4 |  |  |
| 0x40 | m_pTriCompressedShadVectorArray | CollisionVector * | 8 |  |  |
| 0x48 | m_pShadTriangleArray | CColTriangle * | 8 |  |  |
| 0x50 | m_modelSec | int32 * | 8 |  |  |

## References: `CCollisionData`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x941648` | — | — | DATA | Yes |
| `0x320b3c` | CCollisionData::CCollisionData | CCollisionData | COMPUTED_CALL | Yes |
| `0x870f78` | — | — | INDIRECTION | Yes |
| `0x8b16d0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCollisionData::CCollisionData | CCollisionData | WRITE | Yes |
