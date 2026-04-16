# Struct `CAnimBlendHierarchy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendHierarchy.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAnimBlendHierarchy::CAnimBlendHierarchy` |

Related class-like documentation: [`CAnimBlendHierarchy`](CAnimBlendHierarchy.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAnimBlendSequence`](CAnimBlendSequence.md) |  |
| `composes` | ← | [`CTaskSimpleHoldEntity`](CTaskSimpleHoldEntity.md) |  |
| `composes` | ← | [`CTaskSimpleDie`](CTaskSimpleDie.md) |  |
| `composes` | ← | [`CTaskSimpleRunAnimLoopedMiddle`](CTaskSimpleRunAnimLoopedMiddle.md) |  |
| `composes` | ← | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |  |
| `composes` | ← | [`CTaskSimpleRunNamedAnim`](CTaskSimpleRunNamedAnim.md) |  |
| `composes` | ← | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `MoveMemory` | `0x31a2c0` | No | [`function doc`](../functions/CAnimBlendHierarchy_MoveMemory_0x31a2c0.md) |
| `RemoveQuaternionFlips` | `0x322ae0` | No | [`function doc`](../functions/CAnimBlendHierarchy_RemoveQuaternionFlips_0x322ae0.md) |
| `SetName` | `0x3240e0` | No | [`function doc`](../functions/CAnimBlendHierarchy_SetName_0x3240e0.md) |
| `RemoveUncompressedData` | `0x327ba0` | No | [`function doc`](../functions/CAnimBlendHierarchy_RemoveUncompressedData_0x327ba0.md) |
| `~CAnimBlendHierarchy` | `0x3288c0` | No | [`function doc`](../functions/CAnimBlendHierarchy_dtor_CAnimBlendHierarchy_0x3288c0.md) |
| `CalcTotalTimeCompressed` | `0x329090` | No | [`function doc`](../functions/CAnimBlendHierarchy_CalcTotalTimeCompressed_0x329090.md) |
| `CalcTotalTime` | `0x329a20` | No | [`function doc`](../functions/CAnimBlendHierarchy_CalcTotalTime_0x329a20.md) |
| `CAnimBlendHierarchy` | `0x32a0b0` | No | [`function doc`](../functions/CAnimBlendHierarchy_CAnimBlendHierarchy_0x32a0b0.md) |
| `Shutdown` | `0x32aff0` | No | [`function doc`](../functions/CAnimBlendHierarchy_Shutdown_0x32aff0.md) |
| `Uncompress` | `0x32b400` | No | [`function doc`](../functions/CAnimBlendHierarchy_Uncompress_0x32b400.md) |
| `CAnimBlendHierarchy` | `0x562210` | No | [`function doc`](../functions/CAnimBlendHierarchy_CAnimBlendHierarchy_0x562210.md) |
| `~CAnimBlendHierarchy` | `0x562228` | No | [`function doc`](../functions/CAnimBlendHierarchy_dtor_CAnimBlendHierarchy_0x562228.md) |
| `RemoveAnimSequences` | `0x5622d4` | No | [`function doc`](../functions/CAnimBlendHierarchy_RemoveAnimSequences_0x5622d4.md) |
| `Shutdown` | `0x562380` | No | [`function doc`](../functions/CAnimBlendHierarchy_Shutdown_0x562380.md) |
| `FindSequence` | `0x562420` | No | [`function doc`](../functions/CAnimBlendHierarchy_FindSequence_0x562420.md) |
| `SetName` | `0x56247c` | No | [`function doc`](../functions/CAnimBlendHierarchy_SetName_0x56247c.md) |
| `CalcTotalTime` | `0x5624a4` | No | [`function doc`](../functions/CAnimBlendHierarchy_CalcTotalTime_0x5624a4.md) |
| `CalcTotalTimeCompressed` | `0x56259c` | No | [`function doc`](../functions/CAnimBlendHierarchy_CalcTotalTimeCompressed_0x56259c.md) |
| `RemoveQuaternionFlips` | `0x5626a8` | No | [`function doc`](../functions/CAnimBlendHierarchy_RemoveQuaternionFlips_0x5626a8.md) |
| `AllocSequenceBlock` | `0x562700` | No | [`function doc`](../functions/CAnimBlendHierarchy_AllocSequenceBlock_0x562700.md) |
| `GetSequenceBlock` | `0x56277c` | No | [`function doc`](../functions/CAnimBlendHierarchy_GetSequenceBlock_0x56277c.md) |
| `Uncompress` | `0x562798` | No | [`function doc`](../functions/CAnimBlendHierarchy_Uncompress_0x562798.md) |
| `CompressKeyframes` | `0x5629e8` | No | [`function doc`](../functions/CAnimBlendHierarchy_CompressKeyframes_0x5629e8.md) |
| `RemoveUncompressedData` | `0x562b0c` | No | [`function doc`](../functions/CAnimBlendHierarchy_RemoveUncompressedData_0x562b0c.md) |
| `MoveMemory` | `0x562c28` | No | [`function doc`](../functions/CAnimBlendHierarchy_MoveMemory_0x562c28.md) |
| `Print` | `0x562d10` | No | [`function doc`](../functions/CAnimBlendHierarchy_Print_0x562d10.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CAnimBlendSequence`](CAnimBlendSequence.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CAnimBlendHierarchy`](CAnimBlendHierarchy.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `struct_field` | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |
| `struct_field` | [`CLink<CAnimBlendHierarchy_*>`](CLink_CAnimBlendHierarchy_ptr.md) |
| `struct_field` | [`CTaskSimpleDie`](CTaskSimpleDie.md) |
| `struct_field` | [`CTaskSimpleHoldEntity`](CTaskSimpleHoldEntity.md) |
| `struct_field` | [`CTaskSimpleRunAnimLoopedMiddle`](CTaskSimpleRunAnimLoopedMiddle.md) |
| `struct_field` | [`CTaskSimpleRunNamedAnim`](CTaskSimpleRunNamedAnim.md) |
| `param_type` | [`AddAnimation.conflict`](../types_funcdefs/AddAnimation.conflict.md) |
| `param_type` | [`AllocSequenceBlock`](../types_funcdefs/AllocSequenceBlock.md) |
| `param_type` | [`BlendAnimation`](../types_funcdefs/BlendAnimation.md) |
| `param_type` | [`CalcTotalTime`](../types_funcdefs/CalcTotalTime.md) |
| `param_type` | [`CalcTotalTimeCompressed`](../types_funcdefs/CalcTotalTimeCompressed.md) |
| `param_type` | [`CAnimBlendAssociation.conflict`](../types_funcdefs/CAnimBlendAssociation.conflict.md) |
| `param_type` | [`CAnimBlendHierarchy`](CAnimBlendHierarchy.md) |
| `param_type` | [`CAnimBlendStaticAssociation.conflict`](../types_funcdefs/CAnimBlendStaticAssociation.conflict.md) |
| `param_type` | [`CompressKeyframes`](../types_funcdefs/CompressKeyframes.md) |
| `param_type` | [`CTaskSimpleDie.conflict1`](../types_funcdefs/CTaskSimpleDie.conflict1.md) |
| `param_type` | [`CTaskSimpleHoldEntity.conflict1`](../types_funcdefs/CTaskSimpleHoldEntity.conflict1.md) |
| `param_type` | [`CTaskSimplePickUpEntity.conflict1`](../types_funcdefs/CTaskSimplePickUpEntity.conflict1.md) |
| `param_type` | [`CTaskSimplePutDownEntity.conflict1`](../types_funcdefs/CTaskSimplePutDownEntity.conflict1.md) |
| `param_type` | [`FindSequence`](../types_funcdefs/FindSequence.md) |
| `return_type` | [`GetAnimation`](../types_funcdefs/GetAnimation.md) |
| `return_type` | [`GetAnimation.conflict`](../types_funcdefs/GetAnimation.conflict.md) |
| `param_type` | [`GetSequenceBlock`](../types_funcdefs/GetSequenceBlock.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`MoveMemory`](../types_funcdefs/MoveMemory.md) |
| `param_type` | [`Print`](../types_funcdefs/Print.md) |
| `param_type` | [`RemoveAnimSequences`](../types_funcdefs/RemoveAnimSequences.md) |
| `param_type` | [`RemoveFromUncompressedCache`](../types_funcdefs/RemoveFromUncompressedCache.md) |
| `param_type` | [`RemoveQuaternionFlips`](../types_funcdefs/RemoveQuaternionFlips.md) |
| `param_type` | [`RemoveUncompressedData`](../types_funcdefs/RemoveUncompressedData.md) |
| `param_type` | [`RpAnimBlendClumpGetAssociation.conflict1`](../types_funcdefs/RpAnimBlendClumpGetAssociation.conflict1.md) |
| `param_type` | [`SetName`](../types_funcdefs/SetName.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`Uncompress`](../types_funcdefs/Uncompress.md) |
| `param_type` | [`UncompressAnimation`](../types_funcdefs/UncompressAnimation.md) |
| `param_type` | [`~CAnimBlendHierarchy`](../types_funcdefs/dtor_CAnimBlendHierarchy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_hashKey | uint32 | 4 |  |  |
| 0x8 | m_pSequences | CAnimBlendSequence * | 8 |  |  |
| 0x10 | m_NumSequences | int16 | 2 |  |  |
| 0x12 | m_bIsCompressed | bool | 1 |  |  |
| 0x13 | m_bRunCompressed | bool | 1 |  |  |
| 0x14 | m_animBlock | int32 | 4 |  |  |
| 0x18 | m_fTotalTime | float | 4 |  |  |
| 0x20 | m_pLink | CLink<CAnimBlendHierarchy_*> * | 8 |  |  |

## References: `CAnimBlendHierarchy`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x946108` | — | — | DATA | Yes |
| `0x32a0bc` | CAnimBlendHierarchy::CAnimBlendHierarchy | CAnimBlendHierarchy | COMPUTED_CALL | Yes |
| `0x875cf0` | — | — | INDIRECTION | Yes |
| `0x8c5148` | — | — | DATA | Yes |
