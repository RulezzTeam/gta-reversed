# Struct `CAnimBlendSequence`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendSequence.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAnimBlendSequence::CAnimBlendSequence` |

Related class-like documentation: [`CAnimBlendSequence`](CAnimBlendSequence.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |  |
| `composes` | ← | [`CAnimBlendNode`](CAnimBlendNode.md) |  |
| `composes` | ← | [`CAnimBlendHierarchy`](CAnimBlendHierarchy.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetBoneTag` | `0x3193f0` | No | [`function doc`](../functions/CAnimBlendSequence_SetBoneTag_0x3193f0.md) |
| `SetNumFrames` | `0x31cff0` | No | [`function doc`](../functions/CAnimBlendSequence_SetNumFrames_0x31cff0.md) |
| `~CAnimBlendSequence` | `0x3258e0` | No | [`function doc`](../functions/CAnimBlendSequence_dtor_CAnimBlendSequence_0x3258e0.md) |
| `RemoveQuaternionFlips` | `0x326930` | No | [`function doc`](../functions/CAnimBlendSequence_RemoveQuaternionFlips_0x326930.md) |
| `CompressKeyframes` | `0x327eb0` | No | [`function doc`](../functions/CAnimBlendSequence_CompressKeyframes_0x327eb0.md) |
| `RemoveUncompressedData` | `0x328df0` | No | [`function doc`](../functions/CAnimBlendSequence_RemoveUncompressedData_0x328df0.md) |
| `CAnimBlendSequence` | `0x329110` | No | [`function doc`](../functions/CAnimBlendSequence_CAnimBlendSequence_0x329110.md) |
| `GetDataSize` | `0x32a9a0` | No | [`function doc`](../functions/CAnimBlendSequence_GetDataSize_0x32a9a0.md) |
| `Uncompress` | `0x32ad30` | No | [`function doc`](../functions/CAnimBlendSequence_Uncompress_0x32ad30.md) |
| `MoveMemory` | `0x32b5a0` | No | [`function doc`](../functions/CAnimBlendSequence_MoveMemory_0x32b5a0.md) |
| `SetName` | `0x32db10` | No | [`function doc`](../functions/CAnimBlendSequence_SetName_0x32db10.md) |
| `Print` | `0x331910` | No | [`function doc`](../functions/CAnimBlendSequence_Print_0x331910.md) |
| `CAnimBlendSequence` | `0x563e30` | No | [`function doc`](../functions/CAnimBlendSequence_CAnimBlendSequence_0x563e30.md) |
| `~CAnimBlendSequence` | `0x563e44` | No | [`function doc`](../functions/CAnimBlendSequence_dtor_CAnimBlendSequence_0x563e44.md) |
| `SetName` | `0x563e5c` | No | [`function doc`](../functions/CAnimBlendSequence_SetName_0x563e5c.md) |
| `SetBoneTag` | `0x563e84` | No | [`function doc`](../functions/CAnimBlendSequence_SetBoneTag_0x563e84.md) |
| `GetDataSize` | `0x563ea0` | No | [`function doc`](../functions/CAnimBlendSequence_GetDataSize_0x563ea0.md) |
| `SetNumFrames` | `0x563edc` | No | [`function doc`](../functions/CAnimBlendSequence_SetNumFrames_0x563edc.md) |
| `RemoveQuaternionFlips` | `0x563f74` | No | [`function doc`](../functions/CAnimBlendSequence_RemoveQuaternionFlips_0x563f74.md) |
| `Uncompress` | `0x564014` | No | [`function doc`](../functions/CAnimBlendSequence_Uncompress_0x564014.md) |
| `RemoveUncompressedData` | `0x564250` | No | [`function doc`](../functions/CAnimBlendSequence_RemoveUncompressedData_0x564250.md) |
| `CompressKeyframes` | `0x564260` | No | [`function doc`](../functions/CAnimBlendSequence_CompressKeyframes_0x564260.md) |
| `MoveMemory` | `0x564428` | No | [`function doc`](../functions/CAnimBlendSequence_MoveMemory_0x564428.md) |
| `Print` | `0x564474` | No | [`function doc`](../functions/CAnimBlendSequence_Print_0x564474.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_4_2_a9296811_for_CAnimBlendSequence_0`](../types_unions/anon_union_4_2_a9296811_for_CAnimBlendSequence_0.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `param_type` | [`CAnimBlendSequence`](CAnimBlendSequence.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendHierarchy`](CAnimBlendHierarchy.md) |
| `struct_field` | [`CAnimBlendNode`](CAnimBlendNode.md) |
| `struct_field` | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |
| `param_type` | [`CAnimBlendSequence`](CAnimBlendSequence.md) |
| `param_type` | [`CompressKeyframes`](../types_funcdefs/CompressKeyframes.md) |
| `return_type` | [`FindSequence`](../types_funcdefs/FindSequence.md) |
| `param_type` | [`GetDataSize`](../types_funcdefs/GetDataSize.md) |
| `param_type` | [`MoveMemory`](../types_funcdefs/MoveMemory.md) |
| `param_type` | [`Print`](../types_funcdefs/Print.md) |
| `param_type` | [`RemoveQuaternionFlips`](../types_funcdefs/RemoveQuaternionFlips.md) |
| `param_type` | [`RemoveUncompressedData`](../types_funcdefs/RemoveUncompressedData.md) |
| `param_type` | [`SetBoneTag`](../types_funcdefs/SetBoneTag.md) |
| `param_type` | [`SetName`](../types_funcdefs/SetName.md) |
| `param_type` | [`SetNumFrames`](../types_funcdefs/SetNumFrames.md) |
| `param_type` | [`Uncompress`](../types_funcdefs/Uncompress.md) |
| `param_type` | [`~CAnimBlendSequence`](../types_funcdefs/dtor_CAnimBlendSequence.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | field_0 | anon_union_4_2_a9296811_for_CAnimBlendSequence_0 | 4 |  |  |
| 0x4 | m_bitsFlag | uint16 | 2 |  |  |
| 0x6 | m_iNumKeyFrames | int16 | 2 |  |  |
| 0x8 | m_pKeyFrames | uint8 * | 8 |  |  |

## References: `CAnimBlendSequence`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945938` | — | — | DATA | Yes |
| `0x32911c` | CAnimBlendSequence::CAnimBlendSequence | CAnimBlendSequence | COMPUTED_CALL | Yes |
| `0x875de8` | — | — | INDIRECTION | Yes |
| `0x8c5520` | — | — | DATA | Yes |
