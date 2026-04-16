# Struct `CAnimBlendClumpData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendClumpData.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAnimBlendClumpData::CAnimBlendClumpData` |

Related class-like documentation: [`CAnimBlendClumpData`](CAnimBlendClumpData.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~CAnimBlendClumpData` | `0x31f560` | No | [`function doc`](../functions/CAnimBlendClumpData_dtor_CAnimBlendClumpData_0x31f560.md) |
| `ForAllFrames` | `0x328900` | No | [`function doc`](../functions/CAnimBlendClumpData_ForAllFrames_0x328900.md) |
| `SetNumberOfBones` | `0x3289f0` | No | [`function doc`](../functions/CAnimBlendClumpData_SetNumberOfBones_0x3289f0.md) |
| `CAnimBlendClumpData` | `0x32d390` | No | [`function doc`](../functions/CAnimBlendClumpData_CAnimBlendClumpData_0x32d390.md) |
| `CAnimBlendClumpData` | `0x56210c` | No | [`function doc`](../functions/CAnimBlendClumpData_CAnimBlendClumpData_0x56210c.md) |
| `~CAnimBlendClumpData` | `0x56211c` | No | [`function doc`](../functions/CAnimBlendClumpData_dtor_CAnimBlendClumpData_0x56211c.md) |
| `SetNumberOfBones` | `0x562154` | No | [`function doc`](../functions/CAnimBlendClumpData_SetNumberOfBones_0x562154.md) |
| `ForAllFrames` | `0x56219c` | No | [`function doc`](../functions/CAnimBlendClumpData_ForAllFrames_0x56219c.md) |
| `LoadFramesIntoSPR` | `0x562208` | No | [`function doc`](../functions/CAnimBlendClumpData_LoadFramesIntoSPR_0x562208.md) |
| `ForAllFramesInSPR` | `0x56220c` | No | [`function doc`](../functions/CAnimBlendClumpData_ForAllFramesInSPR_0x56220c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListLink`](ListLink.md) |
| `struct_field` | [`anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1`](../types_unions/anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1.md) |
| `struct_field` | [`AnimBlendFrameData`](AnimBlendFrameData.md) |
| `param_type` | [`CAnimBlendClumpData`](CAnimBlendClumpData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CAnimBlendClumpData`](CAnimBlendClumpData.md) |
| `param_type` | [`ForAllFrames`](../types_funcdefs/ForAllFrames.md) |
| `param_type` | [`ForAllFramesInSPR`](../types_funcdefs/ForAllFramesInSPR.md) |
| `param_type` | [`LoadFramesIntoSPR`](../types_funcdefs/LoadFramesIntoSPR.md) |
| `param_type` | [`SetNumberOfBones`](../types_funcdefs/SetNumberOfBones.md) |
| `param_type` | [`~CAnimBlendClumpData`](../types_funcdefs/dtor_CAnimBlendClumpData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_list | ListLink | 16 |  |  |
| 0x10 | field_1 | anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 | 4 |  |  |
| 0x18 | m_pExtractedVelocity | float * | 8 |  |  |
| 0x20 | m_pFrameDataArray | AnimBlendFrameData * | 8 |  |  |

## References: `CAnimBlendClumpData`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x947a78` | — | — | DATA | Yes |
| `0x32d39c` | CAnimBlendClumpData::CAnimBlendClumpData | CAnimBlendClumpData | COMPUTED_CALL | Yes |
| `0x875cc0` | — | — | INDIRECTION | Yes |
| `0x8c50a0` | — | — | DATA | Yes |
