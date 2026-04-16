# Struct `CAnimBlendNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendNode.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAnimBlendNode::CAnimBlendNode` |

Related class-like documentation: [`CAnimBlendNode`](CAnimBlendNode.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAnimBlendSequence`](CAnimBlendSequence.md) |  |
| `composes` | → | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |
| `composes` | ← | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateCompressed` | `0x31edc0` | No | [`function doc`](../functions/CAnimBlendNode_UpdateCompressed_0x31edc0.md) |
| `Update` | `0x31f5f0` | No | [`function doc`](../functions/CAnimBlendNode_Update_0x31f5f0.md) |
| `GetCurrentTranslation` | `0x320d10` | No | [`function doc`](../functions/CAnimBlendNode_GetCurrentTranslation_0x320d10.md) |
| `FindKeyFrame` | `0x3252c0` | No | [`function doc`](../functions/CAnimBlendNode_FindKeyFrame_0x3252c0.md) |
| `SetupKeyFrameCompressed` | `0x32cdd0` | No | [`function doc`](../functions/CAnimBlendNode_SetupKeyFrameCompressed_0x32cdd0.md) |
| `Init` | `0x32d1a0` | No | [`function doc`](../functions/CAnimBlendNode_Init_0x32d1a0.md) |
| `GetCurrentTranslationCompressed` | `0x32e9c0` | No | [`function doc`](../functions/CAnimBlendNode_GetCurrentTranslationCompressed_0x32e9c0.md) |
| `GetEndTranslation` | `0x32f5c0` | No | [`function doc`](../functions/CAnimBlendNode_GetEndTranslation_0x32f5c0.md) |
| `GetEndTranslationCompressed` | `0x331180` | No | [`function doc`](../functions/CAnimBlendNode_GetEndTranslationCompressed_0x331180.md) |
| `Init` | `0x562d6c` | No | [`function doc`](../functions/CAnimBlendNode_Init_0x562d6c.md) |
| `UpdateTime` | `0x562d84` | No | [`function doc`](../functions/CAnimBlendNode_UpdateTime_0x562d84.md) |
| `NextKeyFrameNoCalc` | `0x562e90` | No | [`function doc`](../functions/CAnimBlendNode_NextKeyFrameNoCalc_0x562e90.md) |
| `Update` | `0x562f74` | No | [`function doc`](../functions/CAnimBlendNode_Update_0x562f74.md) |
| `NextKeyFrame` | `0x563114` | No | [`function doc`](../functions/CAnimBlendNode_NextKeyFrame_0x563114.md) |
| `CalcDeltas` | `0x56329c` | No | [`function doc`](../functions/CAnimBlendNode_CalcDeltas_0x56329c.md) |
| `GetCurrentTranslation` | `0x563350` | No | [`function doc`](../functions/CAnimBlendNode_GetCurrentTranslation_0x563350.md) |
| `GetEndTranslation` | `0x563420` | No | [`function doc`](../functions/CAnimBlendNode_GetEndTranslation_0x563420.md) |
| `FindKeyFrame` | `0x563480` | No | [`function doc`](../functions/CAnimBlendNode_FindKeyFrame_0x563480.md) |
| `UpdateCompressed` | `0x5636d0` | No | [`function doc`](../functions/CAnimBlendNode_UpdateCompressed_0x5636d0.md) |
| `NextKeyFrameCompressed` | `0x563954` | No | [`function doc`](../functions/CAnimBlendNode_NextKeyFrameCompressed_0x563954.md) |
| `CalcDeltasCompressed` | `0x563a58` | No | [`function doc`](../functions/CAnimBlendNode_CalcDeltasCompressed_0x563a58.md) |
| `SetupKeyFrameCompressed` | `0x563be4` | No | [`function doc`](../functions/CAnimBlendNode_SetupKeyFrameCompressed_0x563be4.md) |
| `GetCurrentTranslationCompressed` | `0x563c70` | No | [`function doc`](../functions/CAnimBlendNode_GetCurrentTranslationCompressed_0x563c70.md) |
| `GetEndTranslationCompressed` | `0x563d98` | No | [`function doc`](../functions/CAnimBlendNode_GetEndTranslationCompressed_0x563d98.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CAnimBlendSequence`](CAnimBlendSequence.md) |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `param_type` | [`CalcDeltas`](../types_funcdefs/CalcDeltas.md) |
| `param_type` | [`CalcDeltasCompressed`](../types_funcdefs/CalcDeltasCompressed.md) |
| `param_type` | [`FindKeyFrame`](../types_funcdefs/FindKeyFrame.md) |
| `param_type` | [`GetCurrentTranslation`](../types_funcdefs/GetCurrentTranslation.md) |
| `param_type` | [`GetCurrentTranslationCompressed`](../types_funcdefs/GetCurrentTranslationCompressed.md) |
| `param_type` | [`GetEndTranslation`](../types_funcdefs/GetEndTranslation.md) |
| `param_type` | [`GetEndTranslationCompressed`](../types_funcdefs/GetEndTranslationCompressed.md) |
| `return_type` | [`GetNode`](../types_funcdefs/GetNode.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`NextKeyFrame`](../types_funcdefs/NextKeyFrame.md) |
| `param_type` | [`NextKeyFrameCompressed`](../types_funcdefs/NextKeyFrameCompressed.md) |
| `param_type` | [`NextKeyFrameNoCalc`](../types_funcdefs/NextKeyFrameNoCalc.md) |
| `param_type` | [`SetupKeyFrameCompressed`](../types_funcdefs/SetupKeyFrameCompressed.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateCompressed`](../types_funcdefs/UpdateCompressed.md) |
| `param_type` | [`UpdateTime`](../types_funcdefs/UpdateTime.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fTheta | float | 4 |  |  |
| 0x4 | m_fOOSinTheta | float | 4 |  |  |
| 0x8 | m_iCurrentFrame | int16 | 2 |  |  |
| 0xa | m_iPreviousFrame | int16 | 2 |  |  |
| 0xc | m_fTimeRemaining | float | 4 |  |  |
| 0x10 | m_pSequence | CAnimBlendSequence * | 8 |  |  |
| 0x18 | m_pAssociation | CAnimBlendAssociation * | 8 |  |  |
