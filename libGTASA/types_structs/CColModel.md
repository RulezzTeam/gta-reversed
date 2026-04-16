# Struct `CColModel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColModel.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColModel::CColModel` |

Related class-like documentation: [`CColModel`](CColModel.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CBoundingBox`](CBoundingBox.md) |  |
| `composes` | → | [`CCollisionData`](CCollisionData.md) |  |
| `composes` | ← | [`CBaseModelInfo`](CBaseModelInfo.md) |  |
| `composes` | ← | [`CPedModelInfo`](CPedModelInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AllocateData` | `0x31e0b0` | No | [`function doc`](../functions/CColModel_AllocateData_0x31e0b0.md) |
| `operator_new` | `0x320aa0` | No | [`function doc`](../functions/CColModel_operator_new_0x320aa0.md) |
| `AllocateData` | `0x323c00` | No | [`function doc`](../functions/CColModel_AllocateData_0x323c00.md) |
| `RemoveCollisionVolumes` | `0x3249b0` | No | [`function doc`](../functions/CColModel_RemoveCollisionVolumes_0x3249b0.md) |
| `MakeMultipleAlloc` | `0x327810` | No | [`function doc`](../functions/CColModel_MakeMultipleAlloc_0x327810.md) |
| `CColModel` | `0x32ac70` | No | [`function doc`](../functions/CColModel_CColModel_0x32ac70.md) |
| `~CColModel` | `0x32b160` | No | [`function doc`](../functions/CColModel_dtor_CColModel_0x32b160.md) |
| `operator=` | `0x32d770` | No | [`function doc`](../functions/CColModel_operator=_0x32d770.md) |
| `operator_delete` | `0x32eb50` | No | [`function doc`](../functions/CColModel_operator_delete_0x32eb50.md) |
| `CColModel` | `0x4a45a4` | No | [`function doc`](../functions/CColModel_CColModel_0x4a45a4.md) |
| `~CColModel` | `0x4a45d4` | No | [`function doc`](../functions/CColModel_dtor_CColModel_0x4a45d4.md) |
| `MakeMultipleAlloc` | `0x4a468c` | No | [`function doc`](../functions/CColModel_MakeMultipleAlloc_0x4a468c.md) |
| `operator_new` | `0x4a4748` | No | [`function doc`](../functions/CColModel_operator_new_0x4a4748.md) |
| `operator_delete` | `0x4a47cc` | No | [`function doc`](../functions/CColModel_operator_delete_0x4a47cc.md) |
| `operator=` | `0x4a481c` | No | [`function doc`](../functions/CColModel_operator=_0x4a481c.md) |
| `AllocateData` | `0x4a4864` | No | [`function doc`](../functions/CColModel_AllocateData_0x4a4864.md) |
| `AllocateData` | `0x4a48ac` | No | [`function doc`](../functions/CColModel_AllocateData_0x4a48ac.md) |
| `AllocateData` | `0x4a4a44` | No | [`function doc`](../functions/CColModel_AllocateData_0x4a4a44.md) |
| `RemoveCollisionVolumes` | `0x4a4a80` | No | [`function doc`](../functions/CColModel_RemoveCollisionVolumes_0x4a4a80.md) |
| `CalculateTrianglePlanes` | `0x4a4b30` | No | [`function doc`](../functions/CColModel_CalculateTrianglePlanes_0x4a4b30.md) |
| `RemoveTrianglePlanes` | `0x4a4bc8` | No | [`function doc`](../functions/CColModel_RemoveTrianglePlanes_0x4a4bc8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBoundingBox`](CBoundingBox.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |
| `param_type` | [`CColModel`](CColModel.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CBaseModelInfo`](CBaseModelInfo.md) |
| `struct_field` | [`CPedModelInfo`](CPedModelInfo.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`addCacheCol`](../types_funcdefs/addCacheCol.md) |
| `param_type` | [`AllocateData`](../types_funcdefs/AllocateData.md) |
| `param_type` | [`AllocateData.conflict`](../types_funcdefs/AllocateData.conflict.md) |
| `param_type` | [`AllocateData.conflict1`](../types_funcdefs/AllocateData.conflict1.md) |
| `return_type` | [`AnimatePedColModelSkinned`](../types_funcdefs/AnimatePedColModelSkinned.md) |
| `return_type` | [`AnimatePedColModelSkinnedWorld`](../types_funcdefs/AnimatePedColModelSkinnedWorld.md) |
| `param_type` | [`BladeColSectorList`](../types_funcdefs/BladeColSectorList.md) |
| `param_type` | [`CalculateTrianglePlanes`](../types_funcdefs/CalculateTrianglePlanes.md) |
| `param_type` | [`CColModel`](CColModel.md) |
| `return_type` | [`GetColModel`](../types_funcdefs/GetColModel.md) |
| `param_type` | [`LoadCollisionModel`](../types_funcdefs/LoadCollisionModel.md) |
| `param_type` | [`LoadCollisionModelVer2`](../types_funcdefs/LoadCollisionModelVer2.md) |
| `param_type` | [`LoadCollisionModelVer3`](../types_funcdefs/LoadCollisionModelVer3.md) |
| `param_type` | [`LoadCollisionModelVer4`](../types_funcdefs/LoadCollisionModelVer4.md) |
| `param_type` | [`MakeMultipleAlloc`](../types_funcdefs/MakeMultipleAlloc.md) |
| `param_type` | [`MoveColModelMemory`](../types_funcdefs/MoveColModelMemory.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`ProcessColModels`](../types_funcdefs/ProcessColModels.md) |
| `param_type` | [`ProcessLineOfSight`](../types_funcdefs/ProcessLineOfSight.md) |
| `param_type` | [`ProcessVerticalLine`](../types_funcdefs/ProcessVerticalLine.md) |
| `param_type` | [`RemoveCollisionVolumes`](../types_funcdefs/RemoveCollisionVolumes.md) |
| `param_type` | [`RemoveTrianglePlanes`](../types_funcdefs/RemoveTrianglePlanes.md) |
| `param_type` | [`SetColModel`](../types_funcdefs/SetColModel.md) |
| `param_type` | [`SetUpWheelColModel`](../types_funcdefs/SetUpWheelColModel.md) |
| `param_type` | [`SwapModelEndianness`](../types_funcdefs/SwapModelEndianness.md) |
| `param_type` | [`TestLineOfSight`](../types_funcdefs/TestLineOfSight.md) |
| `param_type` | [`~CColModel`](../types_funcdefs/dtor_CColModel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CBoundingBox | CBoundingBox | 40 |  |  |
| 0x28 | m_level | uint8 | 1 |  |  |
| 0x29 | m_deleteUncompressed | uint8:1 | 1 | bitfield[None+None] |  |
| 0x29 | m_hasCollisionVolumes | uint8:1 | 1 | bitfield[None+None] |  |
| 0x29 | m_useSingleAlloc | uint8:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_pColData | CCollisionData * | 8 |  |  |

## References: `CColModel`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9466e8` | — | — | DATA | Yes |
| `0x32ac7c` | CColModel::CColModel | CColModel | COMPUTED_CALL | Yes |
| `0x870fc0` | — | — | INDIRECTION | Yes |
| `0x8b17e0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CColModel::CColModel | CColModel | DATA | Yes |
